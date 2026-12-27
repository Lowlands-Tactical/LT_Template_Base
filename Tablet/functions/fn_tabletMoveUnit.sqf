/* -----------------------------------------------------------------------------
	Function: LT_fnc_tabletMoveUnit

	Description:
		Moves a player to a position, out of a vehicle first when needed. Has to run on the machine of the player, setVelocity only works there.

	Parameters:
		0: Player <OBJECT>
		1: Position ATL <ARRAY>

	Returns:
		None

	Examples:
		(begin example)
			[_unit, getPosATL player] remoteExecCall ["LT_fnc_tabletMoveUnit", _unit];
		(end)

	Author:
		Lowlands Tactical
----------------------------------------------------------------------------- */
params [
	["_unit", objNull, [objNull]],
	["_position", [0, 0, 0], [[]], 3]
];

if (isNull _unit || {!local _unit}) exitWith {};

if (!isNull objectParent _unit) then {
	moveOut _unit;
};

// moveOut needs a moment, a position that is set too early is lost
[{
	params ["_unit"];
	isNull objectParent _unit
}, {
	params ["_unit", "_position"];
	_unit setVelocity [0, 0, 0];
	_unit setPosATL _position;
}, [_unit, _position], 3] call CBA_fnc_waitUntilAndExecute;
