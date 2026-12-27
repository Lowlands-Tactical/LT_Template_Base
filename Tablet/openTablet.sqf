/*

File: openTablet.sqf
Author: Brainless_Ben

Description:
Open the Admin Tablet for the lowtac community

Dependancy:
Define_LT_Tablet.hpp (Also need to be included in description.ext or config.cpp)
LT_Tablet.hpp (Also need to be included in description.ext or config.cpp)
Buttons.sqf

*/

createDialog "BB_LT_Tablet";

// Values for the on/off buttons. The button that shows the current state is visible, the other one is hidden
lt_param_timer = missionNameSpace getVariable ["lt_param_timer", 10];
lt_fatigue_onoff = missionNameSpace getVariable ["lt_fatigue_onoff", ["lt_fatigue_onoff", 0] call bis_fnc_getParamValue]; // 0 = off, 1 = on
lt_group_teleport = missionNameSpace getVariable ["lt_group_teleport", 0];
lt_resupply = missionNameSpace getVariable ["lt_resupply", 0];

_showState =
{
	ctrlShow [510, lt_param_timer > 1];
	ctrlShow [511, lt_param_timer <= 1];
	ctrlShow [512, lt_fatigue_onoff == 1];
	ctrlShow [513, lt_fatigue_onoff != 1];
	ctrlShow [516, lt_group_teleport != 1];
	ctrlShow [517, lt_group_teleport == 1];
	ctrlShow [538, lt_resupply != 1];
	ctrlShow [539, lt_resupply == 1];
};
call _showState;
if (isObjectHidden player) then {ctrlShow [514,false]} else {ctrlShow [515,false]};

_missionPeriod = MissionSettings get "Period";
_vehArr = ((TabletSettings get "VEH") get _missionPeriod);
_crateArr = ((TabletSettings get "CRATE") get _missionPeriod);
_loadArr = ((TabletSettings get "LOADT") get _missionPeriod);

// Array with players for the list inside the tablet
_playerList = compileScript ["\lt_template_base\Tablet\playerList.sqf"];
playerArr = [];
isNil {playerArr = [550, playerArr] call _playerList};	// isNil: list and array change in one go, a button can't get the wrong player

{
	_vehName = getText (configFile >> "cfgVehicles" >> _x >> "displayName");
	lbAdd [531, _vehName];
	lbSetData [531, _forEachIndex, _x];
}forEach _vehArr;
lbSetCurSel [531,0];

{
	_crateName = getText (configFile >> "cfgVehicles" >> _x >> "displayName");
	lbAdd [533, _crateName];
	lbSetData [533, _forEachIndex, _x];
}forEach _crateArr;
lbSetCurSel [533,0];

{
	_loadName = _x;
	lbAdd [535, _loadName];
	lbSetData [535, _forEachIndex, _x];
}forEach _loadArr;
lbSetCurSel [535,1];
{
	_loadName = _x;
	lbAdd [536, _loadName];
	lbSetData [536, _forEachIndex, _x];
}forEach _loadArr;
lbSetCurSel [536,0];
{
	_loadName = _x;
	lbAdd [537, _loadName];
	lbSetData [537, _forEachIndex, _x];
}forEach _loadArr;
lbSetCurSel [537,0];

//While tablet is over keep updating these fields
while {!isNull findDisplay 500} do 
{
	call _showState;	// Somebody else can change it too
	isNil {playerArr = [550, playerArr] call _playerList};

	_vehIndex = lbCurSel 531;
	_veh = lbData [531, _vehIndex];
	_vehPicture = getText (configFile>>"cfgVehicles">> _veh >>"editorPreview");
	ctrlSetText [532,_vehPicture];
	_crateIndex = lbCurSel 533;
	_crate = lbData [533, _crateIndex];
	_cratePicture = getText (configFile>>"cfgVehicles">> _crate >>"editorPreview");
	ctrlSetText [534,_cratePicture];
	sleep 1;
};
