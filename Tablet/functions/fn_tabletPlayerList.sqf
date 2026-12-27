/* -----------------------------------------------------------------------------
	Function: LT_fnc_tabletPlayerList

	Description:
		Fills the player list of a tablet and keeps it up to date. In front of the name is the icon of the role.
		A player who is down is yellow with a heartbeat, a dead player is grey with a skull.
		A role without its own icon (Tablet\icons\role_<role>.paa) gets the icon of a person.

	Parameters:
		0: Tablet <DISPLAY>

	Returns:
		None

	Examples:
		(begin example)
			[_display] call LT_fnc_tabletPlayerList;
		(end)

	Author:
		Lowlands Tactical
----------------------------------------------------------------------------- */
params [
	["_display", displayNull, [displayNull]]
];

private _list = _display displayCtrl 550;
if (isNull _list) exitWith {};

private _players = allPlayers - entities "HeadlessClient_F";

// Only fill the list again when somebody joined, left or respawned. The selection stays on the same player
if (_players isNotEqualTo (_display getVariable ["lt_tablet_players", []])) then {
	_display setVariable ["lt_tablet_players", _players];

	private _uid = _list lbData (lbCurSel _list);
	if (_uid == "") then {
		_uid = getPlayerUID player;
	};

	lbClear _list;
	{
		private _row = _list lbAdd (_x getVariable ["ACE_Name", name _x]);
		_list lbSetData [_row, getPlayerUID _x];
		_list lbSetSelectColor [_row, [0.078, 0.09, 0.094, 1]];
		_list lbSetPictureColorSelected [_row, [0.078, 0.09, 0.094, 1]];
	} forEach _players;

	private _index = _players findIf {getPlayerUID _x == _uid};
	if (_index < 0) then {
		_index = _players find player;
	};
	_list lbSetCurSel (_index max 0);
};

{
	private _icon = "role_" + (_x getVariable ["LT_unit_role", "custom"]);
	private _colorIcon = [0.671, 0.71, 0.71, 1];
	private _colorName = [0.902, 0.914, 0.91, 1];

	if (!alive _x) then {
		_icon = "dead";
		_colorIcon = [0.424, 0.463, 0.463, 1];
		_colorName = _colorIcon;
	} else {
		if (_x getVariable ["ACE_isUnconscious", false] || {lifeState _x == "INCAPACITATED"}) then {
			_icon = "down";
			_colorIcon = [1, 0.902, 0.2, 1];
			_colorName = _colorIcon;
		};
	};

	private _picture = format ["\lt_template_base\Tablet\icons\%1.paa", _icon];
	if (!fileExists _picture) then {
		_picture = "\lt_template_base\Tablet\icons\role_custom.paa";
	};
	_list lbSetPicture [_forEachIndex, _picture];
	_list lbSetPictureColor [_forEachIndex, _colorIcon];
	_list lbSetColor [_forEachIndex, _colorName];
} forEach _players;
