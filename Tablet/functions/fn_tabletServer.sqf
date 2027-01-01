/* -----------------------------------------------------------------------------
	Function: LT_fnc_tabletServer

	Description:
		Changes the shared settings of the mission for the tablets. Runs on the server, only staff, crew and the logged in admin can use it.

	Parameters:
		0: "safety", "fatigue", "groupTeleport", "drop", "dropReset", "prepVehicles", "lvdwRemove" or "endMission" <STRING>
		1: New state, arguments of the drop or ending <BOOLEAN, ARRAY, STRING> (default: false)

	Returns:
		None

	Examples:
		(begin example)
			["fatigue", true] remoteExecCall ["LT_fnc_tabletServer", 2];
		(end)

	Author:
		Lowlands Tactical
----------------------------------------------------------------------------- */
if (!isServer) exitWith {};

params [
	["_action", "", [""]],
	["_value", false, [false, [], ""]]
];

// 0 is singleplayer or a call on the server, 2 is the server or the host
private _owner = remoteExecutedOwner;
private _allowed = _owner in [0, 2] || {(admin _owner) > 0};
if (!_allowed) then {
	private _index = allPlayers findIf {owner _x == _owner};
	private _uid = if (_index < 0) then {""} else {getPlayerUID (allPlayers select _index)};
	_allowed = _uid in ((AdminCrew get "Staff") + (AdminCrew get "Crew"));
};

private _fnc_tell = {
	params ["_message"];
	["Tablet", _message, 2] call LT_fnc_log;
	_message remoteExecCall ["hintSilent", [_owner, 2] select (_owner == 0)];
};

if (!_allowed) exitWith {
	["Tablet", ["Refused %1 from machine %2", _action, _owner], 1] call LT_fnc_log;
	["You are not allowed to use the tablet"] call _fnc_tell;
};

private _fnc_setSafety = {
	params ["_on"];
	lt_param_timer = [-1, 10] select _on;
	publicVariable "lt_param_timer";
	private _message = ["Mission starting now!", "Mission safety is on!"] select _on;
	["SafeStartMissionStarting", [_message]] remoteExecCall ["BIS_fnc_showNotification"];
	[_on] remoteExec ["LT_fnc_safety", allPlayers];
	if (_on) then {
		[] spawn LT_fnc_safeStartLoop;
	};
};

switch (_action) do {
	case "safety": {
		[_value] call _fnc_setSafety;
	};
	case "fatigue": {
		lt_fatigue_onoff = parseNumber _value;
		publicVariable "lt_fatigue_onoff";
		[lt_fatigue_onoff] remoteExec ["LT_fnc_setFatigue", allPlayers];
	};
	case "groupTeleport": {
		lt_group_teleport = parseNumber _value;
		publicVariable "lt_group_teleport";
	};
	case "drop": {
		if (lt_resupply == 1) exitWith {
			["Supplydrop already in progress"] call _fnc_tell;
		};
		if ((_value param [2, ""]) == "" || {(_value param [3, ""]) == ""}) exitWith {
			["Supplydrop has no vehicle or crate"] call _fnc_tell;
		};
		lt_resupply = 1;
		publicVariable "lt_resupply";
		_value spawn LT_fnc_resupplyRequest;
		["Resupply on the way"] call _fnc_tell;
	};
	case "dropReset": {
		if (lt_resupply != 1) exitWith {
			["Supplydrop doesn't need a reset"] call _fnc_tell;
		};
		lt_resupply = 0;
		publicVariable "lt_resupply";
		["Supplydrop value has been reset"] call _fnc_tell;
	};
	case "prepVehicles": {
		{
			private _loadout = _x getVariable ["LT_veh_role", "Custom"];
			if (_loadout != "Custom") then {
				[_x, _x getVariable ["LT_veh_side", "WEST"], _loadout] spawn LT_fnc_vehicleLoadout;
			};
		} forEach vehicles;
	};
	case "lvdwRemove": {
		[objNull, false] call LT_fnc_lvdwOrnament;
	};
	case "endMission": {
		["Tablet", ["Mission ended (%1)", _value], 2] call LT_fnc_log;
		[true] call _fnc_setSafety;
		_value call BIS_fnc_endMissionServer;
	};
	default {
		["Tablet", ["Unknown server action: %1", _action], 3] call LT_fnc_log;
	};
};
