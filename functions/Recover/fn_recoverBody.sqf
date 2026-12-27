/*

	File: fn_recoverBody.sqf
	Author: Brainless_Ben

	Description:
	Server part of the Recover action. Every body can be searched once. Every magazine and grenade on it has its own chance to be found,
	the chances are at the top of the code. Ammo for the primary weapon goes first: it has the best chance, and a friendly body
	always gives at least one magazine of it when there is one. What is found is removed from the body and given to the player.

	Parameters:
	_this select 0 = player that searches the body (Object)
	_this select 1 = the body (Object)

	Example:
	[player, _body] remoteExec ["LT_fnc_recoverBody", 2];

	Returns:
	true when the body was searched (Bool)

*/

private ["_chanceFriendly", "_chanceEnemy", "_allowed", "_side", "_friendly", "_chance", "_found", "_stored", "_pool", "_ammoIdx", "_foundIdx", "_isAmmo",
	"_container", "_rest", "_cfg"];

params [
	["_unit", objNull, [objNull]],
	["_body", objNull, [objNull]]
];

// Chance per magazine, 0 is never and 1 is always: [ammo for the primary weapon, handgun magazines, rockets and grenades]
_chanceFriendly = [0.4, 0.2];
_chanceEnemy = [0.05, 0.025];

if (!isServer) exitWith {false};

// Two players can finish at the same time, only the first one gets something
_allowed = switch (true) do
{
	case (isNull _unit): {false};
	case (isNull _body): {false};
	case (alive _body): {false};
	case (_body getVariable ["LT_recovered", false]): {false};
	case !(_body getVariable ["LT_recoverReady", false]): {false};
	default {true};
};
if (!_allowed) exitWith {false};
_body setVariable ["LT_recovered", true, true];

_side = _body getVariable ["LT_deathSide", civilian];
_friendly = [_side, side group _unit] call BIS_fnc_sideIsFriendly;
_chance = [_chanceEnemy, _chanceFriendly] select _friendly;

// Everything that can be found: [[class, ammo count], container], a player body is already empty and has no container
_pool = [];
_stored = _body getVariable "LT_recoverItems";
if (isNil "_stored") then
{
	{
		_container = _x;
		if (!isNull _container) then
		{
			{_pool pushBack [_x, _container];} forEach (magazinesAmmoCargo _container);
		};
	} forEach [uniformContainer _body, vestContainer _body, backpackContainer _body];
}else
{
	_pool = _stored apply {[_x, objNull]};
	_body setVariable ["LT_recoverItems", nil, true];
};

_ammoIdx = [];
_foundIdx = [];
{
	// Magazine type 16 is the handgun slot, grenades, shells, rockets and explosives have a count of 1. The rest is for a primary weapon
	_cfg = configFile >> "CfgMagazines" >> (_x #0 #0);
	_isAmmo = ((getNumber (_cfg >> "type") != 16) && (getNumber (_cfg >> "count") > 1));
	if (_isAmmo) then {_ammoIdx pushBack _forEachIndex;};
	if ((random 1) < (_chance select ([1, 0] select _isAmmo))) then {_foundIdx pushBack _forEachIndex;};
} forEach _pool;

// A friendly body always gives one magazine for the primary weapon when there is one
if ((_friendly) && (_ammoIdx isNotEqualTo []) && ((_ammoIdx arrayIntersect _foundIdx) isEqualTo [])) then
{
	_foundIdx pushBack (selectRandom _ammoIdx);
};
_found = _foundIdx apply {_pool #_x #0};

// AI: the magazines are still on the body, what is not found stays there
{
	_container = _x;
	if (!isNull _container) then
	{
		_rest = [];
		{
			if (((_x #1) isEqualTo _container) && !(_forEachIndex IN _foundIdx)) then {_rest pushBack (_x #0);};
		} forEach _pool;
		clearMagazineCargoGlobal _container;
		{
			_container addMagazineAmmoCargo [_x #0, 1, _x #1];
		} forEach _rest;
	};
} forEach ((_foundIdx apply {_pool #_x #1}) arrayIntersect (_foundIdx apply {_pool #_x #1}));

[_found] remoteExec ["LT_fnc_recoverGive", _unit];
["Recover", ["%1 searched a body (side %2, friendly %3) and found %4 of %5 magazines, %6 are primary ammo. Found: %7", name _unit, _side, _friendly, count _found, count _pool, count _ammoIdx, _found apply {_x #0}], 2] call LT_fnc_log;

true
