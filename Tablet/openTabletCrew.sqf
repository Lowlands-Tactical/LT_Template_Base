/*

File: openTabletCrew.sqf
Author: Brainless_Ben

Description:
Open the Crew Tablet for the lowtac community

Dependancy:
Define_LT_Tablet.hpp (Also need to be included in description.ext or config.cpp)
LT_Tablet.hpp (Also need to be included in description.ext or config.cpp)
Buttons.sqf

*/

createDialog "BB_LT_Tablet_Crew";

// Values for the on/off buttons. The button that shows the current state is visible, the other one is hidden
lt_param_timer = missionNameSpace getVariable ["lt_param_timer", 10];
lt_fatigue_onoff = missionNameSpace getVariable ["lt_fatigue_onoff", ["lt_fatigue_onoff", 0] call bis_fnc_getParamValue]; // 0 = off, 1 = on
lt_group_teleport = missionNameSpace getVariable ["lt_group_teleport", 0];

_showState =
{
	ctrlShow [710, lt_param_timer > 1];
	ctrlShow [711, lt_param_timer <= 1];
	ctrlShow [712, lt_group_teleport != 1];
	ctrlShow [713, lt_group_teleport == 1];
	ctrlShow [719, lt_fatigue_onoff == 1];
	ctrlShow [720, lt_fatigue_onoff != 1];
};
call _showState;

_sideArr = TabletSettings get "SIDES";
_loadArr = TabletSettings get "LOAD";
_roleArr = TabletSettings get "ROLES_TABLET";	// [role, name]
_roleNames = TabletSettings get "ROLE_NAMES";

// Array with players for the list inside the tablet
_playerList = compileScript ["\lt_template_base\Tablet\playerList.sqf"];
playerCrewArr = [];
isNil {playerCrewArr = [750, playerCrewArr] call _playerList};	// isNil: list and array change in one go, a button can't get the wrong player

// Array with crate loadout is selected for the supply drop
{
	lbAdd [722, _x];
	lbSetData [722, _forEachIndex, _x];
}forEach _sideArr;
lbSetCurSel [722, 0];

{
	lbAdd [723, _x];
	lbSetData [723, _forEachIndex, _x];
}forEach _loadArr;
lbSetCurSel [723,0];

// The list shows the name or the role, the data is always the role
{
	lbAdd [752, _x select ([0, 1] select _roleNames)];
	lbSetData [752, _forEachIndex, _x #0];
}forEach _roleArr;
_roleArr = _roleArr apply {_x #0};

_shown = [];
//While tablet is over keep updating these fields
while {!isNull findDisplay 700} do 
{
	call _showState;	// Somebody else can change it too
	_object = cursorObject;
	if (_object isKindOf "ReammoBox_F" OR _object isKindOf "Car" OR _object isKindOf "Tank" OR _object isKindOf "Air" OR _object isKindOf "Ship") then 
	{
		_vehRole = _object getVariable ["LT_veh_role", "Empty"];
		_vehSide = _object getVariable ["LT_veh_side", "WEST"];
		_vehicle = getText (configFile >> "cfgVehicles" >> typeOf _object >> "displayName");
		_textChk = ctrlText 721;

		if (_textChk != _vehicle) then 
		{
			ctrlSetText [721, _vehicle];
			lbSetCurSel [722, _sideArr find _vehSide];
			lbSetCurSel [723, _loadArr find _vehRole];
		};
	}else 
	{
		_text = "No object detected";
		ctrlSetText [721, _text];
	};

	isNil {playerCrewArr = [750, playerCrewArr] call _playerList};
	_player = playerCrewArr select (lbCurSel 750 max 0);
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
		lbSetCurSel [752, _roleArr find _playerRole];
		{
			((findDisplay 700) displayCtrl (753 + _forEachIndex)) cbSetChecked _x;
		}forEach [_playerLink, _playerItem, _playerWeap, _playerGear];
	};
	sleep 1;
};
