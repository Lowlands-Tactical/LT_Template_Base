/* -----------------------------------------------------------------------------
	Function: LT_fnc_tabletLoad

	Description:
		Fills the lists of a tablet and keeps the tablet up to date until it is closed. Runs from onLoad of the dialogs.

	Parameters:
		0: Tablet <DISPLAY>

	Returns:
		None

	Examples:
		(begin example)
			_this call LT_fnc_tabletLoad;
		(end)

	Author:
		Lowlands Tactical
----------------------------------------------------------------------------- */
params [
	["_display", displayNull, [displayNull]]
];

if (isNull _display) exitWith {};

// A tablet does not have every list, a list that is not there is skipped
private _fnc_fillList = {
	params ["_idc", "_rows", ["_selected", 0]];

	private _list = _display displayCtrl _idc;
	if (isNull _list) exitWith {};

	{
		_x params ["_text", "_data"];
		_list lbSetData [_list lbAdd _text, _data];
	} forEach _rows;
	_list lbSetCurSel _selected;
};
private _fnc_vehicleRow = {[getText (configFile >> "CfgVehicles" >> _x >> "displayName"), _x]};

private _period = MissionSettings get "Period";
private _crateLoadouts = ((TabletSettings get "LOADT") get _period) apply {[_x, _x]};
private _nameColumn = [0, 1] select (TabletSettings get "ROLE_NAMES");

[531, ((TabletSettings get "VEH") get _period) apply _fnc_vehicleRow] call _fnc_fillList;
[533, ((TabletSettings get "CRATE") get _period) apply _fnc_vehicleRow] call _fnc_fillList;
[535, _crateLoadouts, 1] call _fnc_fillList;
[536, _crateLoadouts] call _fnc_fillList;
[537, _crateLoadouts] call _fnc_fillList;
[620, (TabletSettings get "SIDES") apply {[_x, _x]}] call _fnc_fillList;
[621, (TabletSettings get "LOAD") apply {[_x, _x]}] call _fnc_fillList;
[631, (TabletSettings get "ROLES_TABLET") apply {[_x select _nameColumn, _x select 0]}, -1] call _fnc_fillList;
(_display displayCtrl 619) ctrlSetText "No object detected";

[_display] call LT_fnc_tabletUpdate;

[{
	params ["_args", "_handle"];
	_args params ["_display"];

	if (isNull _display) exitWith {
		[_handle] call CBA_fnc_removePerFrameHandler;
	};
	[_display] call LT_fnc_tabletUpdate;
}, 1, [_display]] call CBA_fnc_addPerFrameHandler;
