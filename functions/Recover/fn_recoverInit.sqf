/*

	File: fn_recoverInit.sqf
	Author: Brainless_Ben

	Description:
	Starts the Recover action: once per body a player can search a dead unit for magazines and grenades.
	Server: remembers the side of every unit that dies, because a dead unit counts as civilian.
	Players: adds the action to the ACE interaction menu of bodies.

	Example:
	[] call LT_fnc_recoverInit;

	Returns:
	true

*/

private ["_action"];

if (isServer) then
{
	addMissionEventHandler ["EntityKilled",
		{
			params ["_unit"];
			if (_unit isKindOf "CAManBase") then
			{
				// A respawned player inherits the variables of his old body, so everything is set again at every death
				_unit setVariable ["LT_deathSide", side group _unit];
				_unit setVariable ["LT_recoverItems", nil];
				_unit setVariable ["LT_recovered", false, true];
				// The body of a player can be searched after his respawn, see LT_fnc_recoverStore
				_unit setVariable ["LT_recoverReady", !(isPlayer _unit), true];
			};
		}
	];
};

if (hasInterface && !(isNil "ace_interact_menu_fnc_createAction")) then
{
	_action =
	[
		"lt_recover", "Recover ammo", "\a3\ui_f\data\gui\Rsc\RscDisplayArsenal\cargomag_ca.paa",
		{
			params ["_target", "_player"];
			[
				5,
				[_player, _target],
				{(_this #0) remoteExec ["LT_fnc_recoverBody", 2];},
				{},
				"Searching the body...",
				{!(((_this #0) #1) getVariable ["LT_recovered", false])}
			] call ace_common_fnc_progressBar;
		},
		{
			params ["_target"];
			!(alive _target) && (_target getVariable ["LT_recoverReady", false]) && !(_target getVariable ["LT_recovered", false])
		}
	] call ace_interact_menu_fnc_createAction;
	["CAManBase", 0, ["ACE_MainActions"], _action, true] call ace_interact_menu_fnc_addActionToClass;
};

["Recover", "Recover action started", 2] call LT_fnc_log;

true
