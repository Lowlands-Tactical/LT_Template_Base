/*

	File: fn_radioSetup.sqf
	Author: Brainless_Ben

	Description:
	Sets the channels of the radios of a local player. The template gives every unit new radios with its loadout, so the
	"Radio Channel Setup" attribute of TRE is not applied by itself.
	1. When the group of the unit is in the radio preset (LT_fnc_radioPreset) the channels come from the preset.
	2. Otherwise the Eden attribute (unit variable tre_sys_radio_setup) is used, after a respawn the copy remembered on this
	   machine (LT_radioSetup).
	The function waits until ACRE/TRE is initialised and the unit carries a radio, only the radios the unit really carries are
	set up. The result is remembered on this machine, so it survives a respawn and every later loadout run applies the same channels.
	Needs a scheduled environment.

	Parameters:
	_this select 0 = Unit (Object, local player)

	Example:
	[player] spawn LT_fnc_radioSetup;

	Returns:
	true when the radios were set up (Bool)

*/

private ["_unit", "_raw", "_setup", "_preset", "_fromPreset", "_cls", "_result", "_until", "_tries", "_success"];

params [
	["_unit", player, [objNull]]
];

_result = false;
_setup = [];
_fromPreset = false;

// Check the conditions in one go
_result = switch (true) do
{
	case (isNull _unit): {false};
	case (!local _unit): {false};
	case (isNil "acre_api_fnc_setupRadios"): {["radioSetup", "ACRE/TRE api not loaded", 1] call LT_fnc_log; false};
	default {true};
};
if (!_result) exitWith {_result};

// The preset of the group wins, without a preset the Eden attribute (or the copy from before the respawn) is used
_preset = [_unit, str (side group _unit), _unit getVariable ["LT_unit_role", "custom"]] call LT_fnc_radioPreset;
if (_preset isEqualTo []) then
{
	_raw = _unit getVariable ["tre_sys_radio_setup", missionNamespace getVariable ["LT_radioSetup", ""]];
	_setup = switch (typeName _raw) do
	{
		case "STRING": {parseSimpleArray _raw};
		case "ARRAY": {_raw};
		default {[]};
	};
}else
{
	_fromPreset = true;
};

if ((!_fromPreset) AND (_setup isEqualTo [])) exitWith
{
	["radioSetup", ["No radio setup on %1, nothing to apply", name _unit], 2] call LT_fnc_log;
	false
};

// Wait for ACRE/TRE and for the radios of the loadout
_until = diag_tickTime + 60;
waitUntil
{
	sleep 0.5;
	((([] call acre_api_fnc_isInitialized) && ([_unit] call acre_api_fnc_hasRadio)) || (diag_tickTime > _until))
};

if (_fromPreset) then
{
	_setup = [["ACRE_PRC343", [_preset #0, _preset #1]]];
	if ((_preset #2) > 0) then {_setup pushBack ["ACRE_PRC152", _preset #2];};
	if ((_preset #3) > 0) then {_setup pushBack ["ACRE_PRC117F", _preset #3];};
}else
{
	// Keep the attribute on the unit, every later loadout run and respawn applies it again
	_unit setVariable ["tre_sys_radio_setup", str _setup, true];
};

// Only the radios that the unit carries, the radios are renamed to ACRE_PRC152_ID_x
_setup = _setup select
{
	_cls = toUpper (_x #0);
	((items _unit) findIf {(toUpper _x) find _cls == 0}) > -1
};

// Keep the setup for the next loadout run and for the next body after a respawn
missionNamespace setVariable ["LT_radioSetup", str _setup];

// Not every role has a radio (in VN only the radioman), then there is nothing to set up
if (_setup isEqualTo []) exitWith
{
	["radioSetup", ["%1 has no radio with a channel in the setup, skipped", name _unit], 2] call LT_fnc_log;
	false
};

// The radios get their id a moment after the loadout, so retry a few times
_success = false;
_tries = 0;
while {(!_success) && (_tries < 10)} do
{
	_success = _setup call acre_api_fnc_setupRadios;
	_tries = _tries + 1;
	if (!_success) then {sleep 2;};
};

["radioSetup", ["Radio setup %1 for %2 (%3) after %4 tries: %5", ["failed", "applied"] select _success, name _unit, ["attribute", "preset " + groupId (group _unit)] select _fromPreset, _tries, _setup], 2] call LT_fnc_log;
_result = _success;

_result
