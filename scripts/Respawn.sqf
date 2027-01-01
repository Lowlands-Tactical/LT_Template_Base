/*

File: onPlayerRespawn.sqf
Author: Brainless_Ben

Description:
On respawn of player reassigns team colour and radio settings

Parameters:
Params as shown in (https://community.bistudio.com/wiki/Event_Scripts)
params ["_newUnit", "_oldUnit", "_respawn", "_respawnDelay"];

*/

params ["_unit", "_corpse"];
// Read the team right away, the body loses it once it is removed from the group
_team = assignedTeam _corpse;
// ACE gives the player his gear back: move the magazines of the old body to the Recover action, so nobody can take them twice
[_corpse] call LT_fnc_recoverStore;
waitUntil {sleep 1; !isNull player;};

// Wait until player is loaded
if (vehicle player == player) then {
	player switchMove "AmovPercMstpSrasWrflDnon_AmovPercMstpSlowWrflDnon";
};
sleep 1;

// The "Lul van de week" can not respawn to get rid of his ornament. Taken off with the tablet = it stays off
if (!isNull (_corpse getVariable ["LT_lvdw_ornament", objNull])) then
{
	[_unit, true, _corpse] remoteExecCall ["LT_fnc_lvdwOrnament", 2];
};

// Reset Insignia
private _insignia = [_corpse] call BIS_fnc_getUnitInsignia;
[_unit, _insignia] spawn 
{
	params ["_unit", "_insignia"];
	sleep 1;
	_unit setVariable ["BIS_fnc_setUnitInsignia_class", nil];
	[_unit, _insignia] call bis_fnc_setUnitInsignia;
};

// No team left on the body: use the colour of the rank, the same as at mission start (MissionInit.sqf)
if (_team == "") then
{
	_team = switch (rank player) do
	{
		case "PRIVATE": {"RED"};
		case "CORPORAL": {"BLUE"};
		case "SERGEANT": {"GREEN"};
		case "LIEUTENANT": {"YELLOW"};
		default {"MAIN"};
	};
};
player assignTeam _team;

// reapply fatige and addactions
[] call LT_fnc_setFatigue;
player addAction [
	"<t color='#FF0000'>Parachute</t>", 
	"\lt_template_base\Scripts\paradrop.sqf", 
	"", 1, false, true, "", 
	"((vehicle player) isKindOf ""Air"") && (((position player) select 2) > 100) && (player != driver (vehicle player))"
];

// Readd zeus module (the function only runs on the server, so it has to be remoteExec'd to it)
if ((getPlayerUID player) in (AdminCrew get "Staff")) then
{
	["Respawn","Reload zeus modules",2] call LT_fnc_log;
	[] remoteExec ["LT_fnc_adminZeusModule", 2];
};

// After respawn reassign all radios and channels
waitUntil {([] call acre_api_fnc_isInitialized)};

_hasRadio = [player] call acre_api_fnc_hasRadio;

// Radios that are part of the Eden radio setup get their channel from LT_fnc_radioSetup, the others keep the channel of the old body
_setupRaw = missionNamespace getVariable ["LT_radioSetup", ""];
_setupClasses = (parseSimpleArray _setupRaw) apply {_x select 0};
if (_hasRadio) then 
{
	_allRadios = ["ACRE_PRC343","ACRE_PRC152","ACRE_PRC117F","ACRE_PRC77","ACRE_SEM52SL","ACRE_SEM70"];
	{
		_radio = _allRadios select _forEachIndex;
		_oldRadios = [_radio, _corpse] call acre_api_fnc_getAllRadiosByType;
		_newRadios = [_radio, _unit] call acre_api_fnc_getAllRadiosByType;
		{
			_oldRadio = _oldRadios select _foreachindex;
			_newRadio = _newRadios select _foreachindex;

			_oldPreset = [_oldRadio] call acre_api_fnc_getPreset;
			_oldEar = [_oldRadio] call acre_api_fnc_getRadioSpatial;
			_oldChannel = [_oldRadio] call acre_api_fnc_getRadioChannel;
			_oldVolume = [_oldRadio] call acre_api_fnc_getRadioVolume;
			
			[_newRadio, _oldPreset] call acre_api_fnc_setPreset;
			[_newRadio, _oldEar] call acre_api_fnc_setRadioSpatial;
			if !(_radio in _setupClasses) then {[_newRadio, _oldChannel] call acre_api_fnc_setRadioChannel;};
			[_newRadio, _oldVolume] call acre_api_fnc_setRadioVolume;
		} forEach _oldRadios;
	}forEach _allRadios;

	["Respawn","Player radio('s) have been reset",2] call LT_fnc_log;
}else
{
	["Respawn","Player has no radio",2] call LT_fnc_log;
};

// Reset unit gear load with extra space
// The amounts are in Items\LT_items.sqf of LT_Template_Gear
_extraLoad = LT_items get "extraLoad";
[(uniformContainer _unit), (ceil(loadabs (uniformContainer _unit))) +(_extraLoad #0)] remoteExec ["LT_fnc_resetMaxLoad", 2];
[(vestContainer _unit), (ceil(loadabs (vestContainer _unit))) +(_extraLoad #1)] remoteExec ["LT_fnc_resetMaxLoad", 2];
// Not for a mortar bag: it has no storage, and items in it are lost when the mortar is built
if ((getNumber (configFile >> "CfgVehicles" >> (backpack _unit) >> "maximumLoad")) > 0) then
{
	[(backpackContainer _unit), (ceil(loadabs (backpackContainer _unit))) +(_extraLoad #2)] remoteExec ["LT_fnc_resetMaxLoad", 2];
};

_unit setUnitTrait ["audibleCoef", 0.4];
_unit setUnitTrait ["camouflageCoef", 0.4];
// loadCoef is set in LT_fnc_unitLoadout

// Remove inventory from corpse
(removeAllWeapons _corpse);
//(removeAllAssignedItems _corpse);
(deleteVehicle (nearestObject [_corpse, "WeaponHolderSimulated"]));

["unit", _unit] call LT_fnc_respawnGroupInit;