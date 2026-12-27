/* -----------------------------------------------------------------------------
	Function: LT_fnc_tabletUpdate

	Description:
		Shows the current state in an open tablet: on/off buttons, players, pictures, the object you look at and the values of the selected player.

	Parameters:
		0: Tablet <DISPLAY>

	Returns:
		None

	Examples:
		(begin example)
			[_display] call LT_fnc_tabletUpdate;
		(end)

	Author:
		Lowlands Tactical
----------------------------------------------------------------------------- */
params [
	["_display", displayNull, [displayNull]]
];

if (isNull _display) exitWith {};

// The button that shows the current state is visible, the other one is hidden
private _fatigueParam = ["lt_fatigue_onoff", 0] call BIS_fnc_getParamValue;
{
	_x params ["_idcOn", "_idcOff", "_isOn"];
	(_display displayCtrl _idcOn) ctrlShow _isOn;
	(_display displayCtrl _idcOff) ctrlShow !_isOn;
} forEach [
	[510, 511, (missionNamespace getVariable ["lt_param_timer", 10]) > 0],
	[512, 513, (missionNamespace getVariable ["lt_fatigue_onoff", _fatigueParam]) == 1],
	[515, 514, isObjectHidden player],
	[517, 516, (missionNamespace getVariable ["lt_group_teleport", 0]) == 1],
	[539, 538, (missionNamespace getVariable ["lt_resupply", 0]) == 1]
];

[_display] call LT_fnc_tabletPlayerList;

{
	_x params ["_idcList", "_idcPicture"];
	private _list = _display displayCtrl _idcList;
	if (!isNull _list) then {
		private _class = _list lbData (lbCurSel _list);
		(_display displayCtrl _idcPicture) ctrlSetText getText (configFile >> "CfgVehicles" >> _class >> "editorPreview");
	};
} forEach [[531, 532], [533, 534]];

private _objectText = _display displayCtrl 619;
if (!isNull _objectText) then {
	private _object = cursorObject;
	if ((["ReammoBox_F", "LandVehicle", "Air", "Ship"] findIf {_object isKindOf _x}) < 0) then {
		_object = objNull;
	};

	// Only for another object, otherwise a choice in the lists is lost
	if (_object isNotEqualTo (_display getVariable ["lt_tablet_object", objNull])) then {
		_display setVariable ["lt_tablet_object", _object];
		if (isNull _object) then {
			_objectText ctrlSetText "No object detected";
		} else {
			_objectText ctrlSetText getText (configOf _object >> "displayName");
			private _side = _object getVariable ["LT_veh_side", "WEST"];
			private _loadout = _object getVariable ["LT_veh_role", "Empty"];
			(_display displayCtrl 620) lbSetCurSel ((TabletSettings get "SIDES") find _side);
			(_display displayCtrl 621) lbSetCurSel ((TabletSettings get "LOAD") find _loadout);
		};
	};
};

private _roleList = _display displayCtrl 631;
if (!isNull _roleList) then {
	private _unit = [_display] call LT_fnc_tabletSelected;
	private _role = _unit getVariable ["LT_unit_role", "custom"];
	private _checks = ["LT_unit_link", "LT_unit_item", "LT_unit_weapon", "LT_unit_gear"] apply {_unit getVariable [_x, true]};
	private _values = [_unit, _role, _checks];

	// Only when another player is selected or the values changed, otherwise a choice that is not set yet is lost
	if (_values isNotEqualTo (_display getVariable ["lt_tablet_values", []])) then {
		_display setVariable ["lt_tablet_values", _values];
		_roleList lbSetCurSel ((TabletSettings get "ROLES_TABLET") findIf {(_x select 0) == _role});
		{
			(_display displayCtrl (632 + _forEachIndex)) cbSetChecked _x;
		} forEach _checks;
	};
};
