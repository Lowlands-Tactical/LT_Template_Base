/*

	File: fn_recoverStore.sqf
	Author: Brainless_Ben

	Description:
	Moves the magazines and grenades of the old body of a player to a variable for the Recover action and empties the body.
	Called from Respawn.sqf on the machine of the player that respawned.

	Parameters:
	_this select 0 = the old body (Object)

	Example:
	[_corpse] call LT_fnc_recoverStore;

	Returns:
	true when the body was emptied (Bool)

*/

private ["_items"];

params [
	["_body", objNull, [objNull]]
];

if (isNull _body) exitWith {false};

_items = [];
{
	if (!isNull _x) then
	{
		_items append (magazinesAmmoCargo _x);
		clearMagazineCargoGlobal _x;
	};
} forEach [uniformContainer _body, vestContainer _body, backpackContainer _body];

_body setVariable ["LT_recoverItems", _items, true];
_body setVariable ["LT_recoverReady", true, true];

["Recover", ["%1 magazines on the old body are ready for Recover", count _items], 2] call LT_fnc_log;

true
