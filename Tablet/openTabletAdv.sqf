/*

File: openTabletAdv.sqf
Author: Brainless_Ben

Description:
Open the Advanced Admin Tablet for the lowtac community

Dependancy:
Define_LT_Tablet.hpp (Also need to be included in description.ext or config.cpp)
LT_Tablet.hpp (Also need to be included in description.ext or config.cpp)
Buttons.sqf

*/

createDialog "BB_LT_Tablet_Advanced";

_sideArr = TabletSettings get "SIDES";
_loadArr = TabletSettings get "LOAD";
_roleArr = TabletSettings get "ROLES_TABLET";	// [role, name]
_roleNames = TabletSettings get "ROLE_NAMES";

// Array with players for the list inside the tablet
_playerList = compileScript ["\lt_template_base\Tablet\playerList.sqf"];
playerAdvArr = [];
isNil {playerAdvArr = [650, playerAdvArr] call _playerList};	// isNil: list and array change in one go, a button can't get the wrong player

// Array with crate loadout is selected for the supply drop
{
	lbAdd [620, _x];
	lbSetData [620, _forEachIndex, _x];
}forEach _sideArr;
lbSetCurSel [620, 0];

{
	lbAdd [621, _x];
	lbSetData [621, _forEachIndex, _x];
}forEach _loadArr;
lbSetCurSel [621,0];

// The list shows the name or the role, the data is always the role
{
	lbAdd [631, _x select ([0, 1] select _roleNames)];
	lbSetData [631, _forEachIndex, _x #0];
}forEach _roleArr;
_roleArr = _roleArr apply {_x #0};

_shown = [];
//While tablet is over keep updating these fields
while {!isNull findDisplay 600} do 
{
	_object = cursorObject;
	if (_object isKindOf "ReammoBox_F" OR _object isKindOf "LandVehicle" OR _object isKindOf "Air" OR _object isKindOf "Ship") then 
	{
		_vehRole = _object getVariable ["LT_veh_role", "Empty"];
		_vehSide = _object getVariable ["LT_veh_side", "WEST"];
		_vehicle = getText (configFile >> "cfgVehicles" >> typeOf _object >> "displayName");
		_textChk = ctrlText 619;

		if (_textChk != _vehicle) then 
		{
			ctrlSetText [619, _vehicle];
			lbSetCurSel [620, _sideArr find _vehSide];
			lbSetCurSel [621, _loadArr find _vehRole];
		};
	}else 
	{
		_text = "No object detected";
		ctrlSetText [619, _text];
	};

	isNil {playerAdvArr = [650, playerAdvArr] call _playerList};
	_player = playerAdvArr select (lbCurSel 650 max 0);
	_playerRole = _player getVariable ["LT_unit_role", "custom"];
	_playerLink = _player getVariable ["LT_unit_link", true];
	_playerItem = _player getVariable ["LT_unit_item", true];
	_playerWeap = _player getVariable ["LT_unit_weapon", true];
	_playerGear = _player getVariable ["LT_unit_gear", true];
	_values = [_player, _playerRole, _playerLink, _playerItem, _playerWeap, _playerGear];

	// Only when another player is selected or his values changed, otherwise a choice that is not set yet is lost
	if (_values isNotEqualTo _shown) then
	{
		_shown = _values;
		lbSetCurSel [631, _roleArr find _playerRole];
		{
			((findDisplay 600) displayCtrl (632 + _forEachIndex)) cbSetChecked _x;
		}forEach [_playerLink, _playerItem, _playerWeap, _playerGear];
	};
	sleep 1;
};
