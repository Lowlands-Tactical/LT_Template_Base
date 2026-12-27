/* -----------------------------------------------------------------------------
	Function: LT_fnc_tabletEnd

	Description:
		Ends the mission. The button has to be clicked a second time within 3 seconds, so a misclick does not end the mission.

	Parameters:
		0: Clicked button <CONTROL>
		1: Ending, a class of CfgDebriefing <STRING>

	Returns:
		None

	Examples:
		(begin example)
			[_control, "end1"] call LT_fnc_tabletEnd;
		(end)

	Author:
		Lowlands Tactical
----------------------------------------------------------------------------- */
params [
	["_control", controlNull, [controlNull]],
	["_ending", "", [""]]
];

private _firstClick = _control getVariable ["lt_tablet_firstClick", -1];

if (_firstClick >= 0) exitWith {
	// The second click of a double click is not a confirmation
	if (diag_tickTime - _firstClick < 0.5) exitWith {};

	["endMission", _ending] remoteExecCall ["LT_fnc_tabletServer", 2];
	closeDialog 0;
};

private _text = ctrlText _control;
_control setVariable ["lt_tablet_firstClick", diag_tickTime];
_control ctrlSetText "Click again";

[{
	params ["_control", "_text"];

	if (isNull _control) exitWith {};
	_control setVariable ["lt_tablet_firstClick", -1];
	_control ctrlSetText _text;
}, [_control, _text], 3] call CBA_fnc_waitAndExecute;
