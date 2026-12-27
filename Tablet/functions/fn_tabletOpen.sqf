/* -----------------------------------------------------------------------------
	Function: LT_fnc_tabletOpen

	Description:
		Opens a tablet on the next frame, so a menu or tablet that is closing is gone first.

	Parameters:
		0: Dialog class <STRING> (default: "BB_LT_Tablet")

	Returns:
		None

	Examples:
		(begin example)
			["BB_LT_Tablet_Crew"] call LT_fnc_tabletOpen;
		(end)

	Author:
		Lowlands Tactical
----------------------------------------------------------------------------- */
params [
	["_class", "BB_LT_Tablet", [""]]
];

if (!hasInterface) exitWith {};

[{
	params ["_class"];

	if (!createDialog _class) then {
		["Tablet", ["Could not open %1", _class], 3] call LT_fnc_log;
	};
}, [_class]] call CBA_fnc_execNextFrame;
