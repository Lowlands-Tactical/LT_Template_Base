/*

	File: fn_setFatigue.sqf
	Author: Brainless_Ben

	Description:
	Turns fatigue on or off for the local player. Without a state the choice from the tablet is used,
	and when nobody used the tablet the mission parameter lt_fatigue_onoff. Has to run on the machine of the player.

	Parameters:
	_this select 0 = state, 0 is off, 1 is on, -1 is the current setting of the mission (Number, default -1)

	Example:
	[] call LT_fnc_setFatigue;
	[1] remoteExec ["LT_fnc_setFatigue", allPlayers];

	Returns:
	true when fatigue is on (Bool)

*/

private ["_fatigueOn"];

params [
	["_state", -1, [0]]
];

if (_state < 0) then
{
	_state = missionNamespace getVariable ["lt_fatigue_onoff", ["lt_fatigue_onoff", 0] call BIS_fnc_getParamValue];
};

_fatigueOn = (_state != 0);
player enableFatigue _fatigueOn;

["setFatigue", ["Fatigue %1", ["off", "on"] select _fatigueOn], 2] call LT_fnc_log;

_fatigueOn
