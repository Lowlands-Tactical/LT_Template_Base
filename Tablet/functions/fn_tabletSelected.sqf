/* -----------------------------------------------------------------------------
	Function: LT_fnc_tabletSelected

	Description:
		Gives the player that is selected in the player list of a tablet.

	Parameters:
		0: Tablet <DISPLAY>

	Returns:
		Selected player, objNull when the player is gone <OBJECT>

	Examples:
		(begin example)
			private _unit = [_display] call LT_fnc_tabletSelected;
		(end)

	Author:
		Lowlands Tactical
----------------------------------------------------------------------------- */
params [
	["_display", displayNull, [displayNull]]
];

private _list = _display displayCtrl 550;
private _uid = _list lbData (lbCurSel _list);
if (_uid == "") exitWith {objNull};

private _index = allPlayers findIf {getPlayerUID _x == _uid};
if (_index < 0) exitWith {objNull};

allPlayers select _index
