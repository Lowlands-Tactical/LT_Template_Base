/* -----------------------------------------------------------------------------
	Function: LT_fnc_tabletToggle

	Description:
		Handles the on/off buttons of a tablet. The button that is clicked decides what is turned on or off.

	Parameters:
		0: Clicked button <CONTROL>

	Returns:
		None

	Examples:
		(begin example)
			_this call LT_fnc_tabletToggle;
		(end)

	Author:
		Lowlands Tactical
----------------------------------------------------------------------------- */
params [
	["_control", controlNull, [controlNull]]
];

private _idc = ctrlIDC _control;

// Idc of the button, idc of the opposite button, setting, new state, message
private _toggles = [
	[510, 511, "safety", false, "Safe Start ended!"],
	[511, 510, "safety", true, "Safe Start started!"],
	[512, 513, "fatigue", false, "Fatigue is Off"],
	[513, 512, "fatigue", true, "Fatigue is On"],
	[514, 515, "hide", true, "You are hidden"],
	[515, 514, "hide", false, "You are visible"],
	[516, 517, "groupTeleport", true, "Group teleport is On"],
	[517, 516, "groupTeleport", false, "Group teleport is Off"]
];
private _index = _toggles findIf {(_x select 0) == _idc};
if (_index < 0) exitWith {
	["Tablet", ["Unknown on/off button: %1", _idc], 3] call LT_fnc_log;
};

(_toggles select _index) params ["", "_idcOther", "_setting", "_state", "_message"];

if (_setting == "hide") then {
	[player, _state] remoteExec ["hideObjectGlobal", 2];
} else {
	[_setting, _state] remoteExecCall ["LT_fnc_tabletServer", 2];
};

// Direct feedback, LT_fnc_tabletUpdate shows the real state within a second
_control ctrlShow false;
((ctrlParent _control) displayCtrl _idcOther) ctrlShow true;
hintSilent _message;
