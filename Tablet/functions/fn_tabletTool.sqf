/* -----------------------------------------------------------------------------
	Function: LT_fnc_tabletTool

	Description:
		Handles the tool buttons of the tablets. Every tool except remove LVDW and mark units closes the tablet.

	Parameters:
		0: Name of the tool <STRING>

	Returns:
		None

	Examples:
		(begin example)
			["arsenal"] call LT_fnc_tabletTool;
		(end)

	Author:
		Lowlands Tactical
----------------------------------------------------------------------------- */
params [
	["_tool", "", [""]]
];

switch (_tool) do {
	case "main": {
		closeDialog 0;
		["BB_LT_Tablet"] call LT_fnc_tabletOpen;
	};
	case "advanced": {
		closeDialog 0;
		["BB_LT_Tablet_Advanced"] call LT_fnc_tabletOpen;
	};
	case "zeus": {
		closeDialog 0;
		[{openCuratorInterface}] call CBA_fnc_execNextFrame;
		["Tablet", ["%1 Opened Zeus", name player], 2] call LT_fnc_log;
	};
	case "markUnits": {
		if (isNil "alive_fnc_markUnits") exitWith {
			hintSilent "Mark units needs ALiVE";
		};
		[] spawn alive_fnc_markUnits;
		hintSilent "Units will be marked";
	};
	case "arsenal": {
		closeDialog 0;
		[{[player, player, true] call ace_arsenal_fnc_openBox}] call CBA_fnc_execNextFrame;
		["Tablet", ["%1 Opened ACE Arsenal", name player], 2] call LT_fnc_log;
	};
	case "debugBriefing": {
		["\lt_template_base\Scripts\BriefingDebug.sqf"] remoteExec ["execVM", 0];
		["Tablet", "Add/Remove Debug", 2] call LT_fnc_log;
		closeDialog 0;
	};
	case "briefing": {
		[] execVM "\lt_template_base\Scripts\BriefingAdmin.sqf";
		["Tablet", "Reload admin briefing", 2] call LT_fnc_log;
		closeDialog 0;
	};
	case "zeusModule": {
		[] remoteExec ["LT_fnc_AdminZeusModule", 2];
		["Tablet", "Reload zeus modules", 2] call LT_fnc_log;
		closeDialog 0;
	};
	case "prepPlayers": {
		{
			[_x] remoteExec ["LT_fnc_initPostUnit", _x];
		} forEach allPlayers;
		["Tablet", "Reload initPostUnit for every player", 2] call LT_fnc_log;
		closeDialog 0;
	};
	case "prepVehicles": {
		["prepVehicles"] remoteExecCall ["LT_fnc_tabletServer", 2];
		["Tablet", "Reload prepVehicleloadout", 2] call LT_fnc_log;
		closeDialog 0;
	};
	case "dropReset": {
		["dropReset"] remoteExecCall ["LT_fnc_tabletServer", 2];
	};
	case "dropBusy": {
		hintSilent "Supplydrop already in progress";
		closeDialog 0;
	};
	case "lvdwFlag": {
		{
			if ((_x getVariable ["LT_unit_role", "custom"]) == "lvdw") then {
				_x forceFlagTexture "";
			};
		} forEach allPlayers;
		["lvdwRemove"] remoteExecCall ["LT_fnc_tabletServer", 2];
	};
	default {
		["Tablet", ["Unknown tool: %1", _tool], 3] call LT_fnc_log;
	};
};
