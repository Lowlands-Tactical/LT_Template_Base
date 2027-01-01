/*

File: fn_lvdwOrnament.sqf
Author: Lowlands Tactical

Description:
Server side: puts the head ornament of the "Lul van de week" on a unit or takes it off.
It is a loose object on the head of the unit that follows the head bone, so a player can't take it off himself. One fixed place fits a bare
head and every helmet. LT_fnc_unitLoadout (Gear) calls this for the role lvdw, Respawn.sqf moves it to the new unit after a respawn and the
tablet button "Remove LVDW" takes it off everybody.
While somebody wears it, a check runs every second: the ornament is hidden together with the unit (AFK, tablet), goes back on when
it came loose, and is deleted when the unit is gone (player left).
The ornament is stored on the unit (variable LT_lvdw_ornament, objNull = not wearing it).

Parameters:
_this select 0 = Unit (Object, objNull with state false = everybody)
_this select 1 = On or off (Boolean)
_this select 2 = Old body, takes the ornament over from it (Object, default objNull)

Example:
[player, true] remoteExecCall ["LT_fnc_lvdwOrnament", 2];
[_unit, true, _corpse] remoteExecCall ["LT_fnc_lvdwOrnament", 2];

Return value:
True (if the unit wears it now), false (if not)

*/

params [
	["_unit", objNull, [objNull]],
	["_state", true, [false]],
	["_corpse", objNull, [objNull]]
];

// Declare all local variables
private [
	"_index", "_ornament"
];

if (!isServer) exitWith {false};
if (isNil "LT_lvdw_list") then {LT_lvdw_list = [];};

// Off: this unit or everybody
if (!_state) exitWith
{
	{
		_x params ["_wearer", "_ornament"];
		if ((isNull _unit) || (_wearer isEqualTo _unit)) then
		{
			deleteVehicle _ornament;
			if (!isNull _wearer) then {_wearer setVariable ["LT_lvdw_ornament", objNull, true];};
			LT_lvdw_list set [_forEachIndex, []];
		};
	} forEach LT_lvdw_list;
	LT_lvdw_list = LT_lvdw_list select {(_x isNotEqualTo [])};
	["Lvdw", ["Ornament removed from %1", [name _unit, "everybody"] select (isNull _unit)], 2] call LT_fnc_log;
	false
};

if ((isNull _unit) || (!alive _unit)) exitWith {false};
if ((LT_lvdw_list findIf {((_x select 0) isEqualTo _unit)}) >= 0) exitWith {true};

_ornament = objNull;
// After a respawn: the same ornament goes from the old body to the new unit
_index = LT_lvdw_list findIf {((!isNull _corpse) && ((_x select 0) isEqualTo _corpse))};
if (_index >= 0) then
{
	_ornament = (LT_lvdw_list deleteAt _index) select 1;
	detach _ornament;
	_corpse setVariable ["LT_lvdw_ornament", objNull, true];
};
if (isNull _ornament) then {_ornament = createVehicle ["LT_LVDW_Ornament", [0, 0, 0], [], 0, "CAN_COLLIDE"];};

// The origin of the model is the eye point of the unit, so there is no offset
_ornament attachTo [_unit, [0, 0, 0], "pilot", true];
_unit setVariable ["LT_lvdw_ornament", _ornament, true];
LT_lvdw_list pushBack [_unit, _ornament];
["Lvdw", ["Ornament on %1", name _unit], 2] call LT_fnc_log;

if (isNil "LT_lvdw_check") then
{
	LT_lvdw_check =
	[
		{
			params ["", "_handle"];
			{
				_x params ["_wearer", "_ornament"];
				if ((isNull _wearer) || (isNull _ornament)) then
				{
					deleteVehicle _ornament;
					LT_lvdw_list set [_forEachIndex, []];
				}
				else
				{
					if ((attachedTo _ornament) isNotEqualTo _wearer) then {_ornament attachTo [_wearer, [0, 0, 0], "pilot", true];};
					if ((isObjectHidden _ornament) isNotEqualTo (isObjectHidden _wearer)) then {_ornament hideObjectGlobal (isObjectHidden _wearer);};
				};
			} forEach LT_lvdw_list;
			LT_lvdw_list = LT_lvdw_list select {(_x isNotEqualTo [])};
			if (LT_lvdw_list isEqualTo []) then
			{
				LT_lvdw_check = nil;
				[_handle] call CBA_fnc_removePerFrameHandler;
			};
		},
		1,
		[]
	] call CBA_fnc_addPerFrameHandler;
};

true
