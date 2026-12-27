/*

	File: fn_recoverGive.sqf
	Author: Brainless_Ben

	Description:
	Gives the magazines of the Recover action to the local player. What does not fit is placed on the ground.

	Parameters:
	_this select 0 = found magazines, [[class, ammo count], ...] (Array)

	Example:
	[_found] remoteExec ["LT_fnc_recoverGive", _unit];

	Returns:
	true

*/

private ["_names", "_holder", "_lines", "_name"];

params [
	["_found", [], [[]]]
];

if (_found isEqualTo []) exitWith
{
	hintSilent "Nothing useful found";
	true
};

_names = [];
_holder = objNull;
{
	_x params ["_class", "_ammo"];
	if (player canAdd _class) then
	{
		player addMagazine [_class, _ammo];
	}else
	{
		if (isNull _holder) then
		{
			_holder = createVehicle ["GroundWeaponHolder", getPosATL player, [], 0, "CAN_COLLIDE"];
			_holder setPosATL (getPosATL player);
		};
		_holder addMagazineAmmoCargo [_class, 1, _ammo];
	};
	_names pushBack (getText (configFile >> "CfgMagazines" >> _class >> "displayName"));
} forEach _found;

// One line per type: "2x Name"
_lines = (_names arrayIntersect _names) apply
{
	_name = _x;
	format ["%1x %2", {_x == _name} count _names, _name]
};
if (!isNull _holder) then {_lines pushBack "What does not fit is on the ground";};
hintSilent (["Recovered:"] + _lines joinString "\n");

true
