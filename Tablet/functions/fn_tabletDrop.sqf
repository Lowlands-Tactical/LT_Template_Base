/* -----------------------------------------------------------------------------
	Function: LT_fnc_tabletDrop

	Description:
		Lets you click the position of a supply drop on the map and sends the request to the server. Closing the map cancels it.

	Parameters:
		0: Clicked button <CONTROL>

	Returns:
		None

	Examples:
		(begin example)
			[_control] call LT_fnc_tabletDrop;
		(end)

	Author:
		Lowlands Tactical
----------------------------------------------------------------------------- */
params [
	["_control", controlNull, [controlNull]]
];

private _display = ctrlParent _control;
private _choices = [531, 533, 535, 536, 537] apply {
	private _list = _display displayCtrl _x;
	_list lbData (lbCurSel _list)
};

if ((_choices select [2, 3]) isEqualTo ["None", "None", "None"]) exitWith {
	["Tablet", "All crate types are None", 1] call LT_fnc_log;
	hintSilent "All crate types are None";
};

closeDialog 0;

// The tablet can be opened again while the map still waits for a click
lt_tablet_fnc_stopDrop = {
	{
		removeMissionEventHandler _x;
	} forEach (missionNamespace getVariable ["lt_tablet_dropHandlers", []]);
	lt_tablet_dropHandlers = [];
};
call lt_tablet_fnc_stopDrop;

openMap [true, false];
hintSilent parseText "
	<t size='10'><img image='\lt_template_base\logos\compass.paa'/></t><br/>
	<br/>
	<t size='1.2'>Direction Options</t><br/>
	<t size='1'>No Shift + No Alt = South To North</t><br/>
	<t size='1'>No Shift + Alt = North To South</t><br/>
	<t size='1'>Shift + No Alt = West To East</t><br/>
	<t size='1'>Shift + Alt = East To West</t><br/>
";

private _clickHandler = addMissionEventHandler ["MapSingleClick", {
	params ["", "_position", "_alt", "_shift"];
	_thisArgs params ["_choices"];

	call lt_tablet_fnc_stopDrop;
	["drop", [_position, str side group player] + _choices + [_shift, _alt]] remoteExecCall ["LT_fnc_tabletServer", 2];
	openMap [false, false];
}, [_choices]];

private _mapHandler = addMissionEventHandler ["Map", {
	params ["_isOpened"];

	if (!_isOpened) then {
		call lt_tablet_fnc_stopDrop;
		hintSilent "Supplydrop cancelled";
	};
}];

lt_tablet_dropHandlers = [["MapSingleClick", _clickHandler], ["Map", _mapHandler]];
