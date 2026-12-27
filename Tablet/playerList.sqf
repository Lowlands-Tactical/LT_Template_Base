/*

File: playerList.sqf
Author: Lowlands Tactical

Description:
Fills the player list of a tablet and keeps it up to date.
In front of the name is the icon of the role. A player who is down is yellow with a heartbeat, a dead player is grey with a skull.
A role without its own icon (Tablet\icons\role_<role>.paa) gets the icon of a person.

Parameters:
_idc	- idc of the list
_old	- players that are in the list now

Returns:
Players in the order of the list

*/

params ["_idc", "_old"];

_players = (call BIS_fnc_listPlayers) select {name _x != "HC"};

// Only fill the list again when somebody joined, left or respawned. The selection stays on the same player
if (_players isNotEqualTo _old) then
{
	_uid = lbData [_idc, lbCurSel _idc];
	if (_uid == "") then {_uid = getPlayerUID player};
	lbClear _idc;
	{
		lbAdd [_idc, _x getVariable ["ACE_Name", name _x]];
		lbSetData [_idc, _forEachIndex, getPlayerUID _x];
		lbSetSelectColor [_idc, _forEachIndex, [0.078,0.09,0.094,1]];
		lbSetPictureColorSelected [_idc, _forEachIndex, [0.078,0.09,0.094,1]];
	}forEach _players;
	_index = _players findIf {getPlayerUID _x == _uid};
	if (_index < 0) then {_index = _players find player};
	lbSetCurSel [_idc, _index max 0];
};

{
	_icon = format ["role_%1", _x getVariable ["LT_unit_role", "custom"]];
	_colorIcon = [0.671,0.71,0.71,1];
	_colorName = [0.902,0.914,0.91,1];
	if (!alive _x) then
	{
		_icon = "dead";
		_colorIcon = [0.424,0.463,0.463,1];
		_colorName = _colorIcon;
	}else
	{
		if (_x getVariable ["ACE_isUnconscious", false] || lifeState _x == "INCAPACITATED") then
		{
			_icon = "down";
			_colorIcon = [1,0.902,0.2,1];
			_colorName = _colorIcon;
		};
	};
	_picture = format ["\lt_template_base\Tablet\icons\%1.paa", _icon];
	if (!fileExists _picture) then {_picture = "\lt_template_base\Tablet\icons\role_custom.paa"};
	lbSetPicture [_idc, _forEachIndex, _picture];
	lbSetPictureColor [_idc, _forEachIndex, _colorIcon];
	lbSetColor [_idc, _forEachIndex, _colorName];
}forEach _players;

_players
