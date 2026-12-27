/* -----------------------------------------------------------------------------
	Function: LT_fnc_tabletLoadObject

	Description:
		Fills the object you look at when you click with the selected loadout.

	Parameters:
		0: Clicked button <CONTROL>

	Returns:
		None

	Examples:
		(begin example)
			[_control] call LT_fnc_tabletLoadObject;
		(end)

	Author:
		Lowlands Tactical
----------------------------------------------------------------------------- */
params [
	["_control", controlNull, [controlNull]]
];

private _display = ctrlParent _control;
private _shown = _display getVariable ["lt_tablet_object", objNull];

// Deliberate: the object you look at during the click is filled, not the object that was shown last
private _object = cursorObject;

if (isNull _shown || {isNull _object}) exitWith {
	["Tablet", "Nothing is found and could not be filled", 1] call LT_fnc_log;
	closeDialog 0;
};

private _sideList = _display displayCtrl 620;
private _loadoutList = _display displayCtrl 621;
private _side = _sideList lbData (lbCurSel _sideList);
private _loadout = _loadoutList lbData (lbCurSel _loadoutList);

if (_side == "" || {_loadout == ""}) exitWith {
	hintSilent "Select a side and a loadout first";
};

_object setVariable ["LT_veh_side", _side, true];
_object setVariable ["LT_veh_role", _loadout, true];
[_object, _side, _loadout] remoteExec ["LT_fnc_VehicleLoadout", 2];

["Tablet", ["%1 is being filled with %2", _object, _loadout], 2] call LT_fnc_log;
closeDialog 0;
