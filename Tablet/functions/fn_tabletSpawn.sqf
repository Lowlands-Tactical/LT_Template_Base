/* -----------------------------------------------------------------------------
	Function: LT_fnc_tabletSpawn

	Description:
		Handles the spawn buttons: a crate or pack at your position, or a longrange radio in your backpack.

	Parameters:
		0: "crate", "medic", "jtac" or "radio" <STRING>

	Returns:
		None

	Examples:
		(begin example)
			["medic"] call LT_fnc_tabletSpawn;
		(end)

	Author:
		Lowlands Tactical
----------------------------------------------------------------------------- */
params [
	["_type", "", [""]]
];

private _position = position player;
private _period = MissionSettings get "Period";

// The group, because an unconscious player is on the civilian side
private _gear = switch (side group player) do {
	case west: {westGear};
	case east: {eastGear};
	case independent: {guerGear};
	default {createHashMap};
};

if (_type in ["medic", "jtac"] && {count _gear == 0}) exitWith {
	hintSilent "There is no pack for your side";
};

switch (_type) do {
	case "crate": {
		"NAF_Crate_Medium" createVehicle _position;
	};
	case "medic": {
		private _items = (ItemsGear get "medic") get _period;
		private _amounts = (ItemsGear get "medic") get "Amount";
		private _backpack = ((_gear get "Backpack") select 2) createVehicle _position;
		{
			_backpack addItemCargoGlobal [_x, _amounts select _forEachIndex];
		} forEach _items;
	};
	case "jtac": {
		((_gear get "UAV") select 1) createVehicle _position;
	};
	case "radio": {
		private _backpack = backpackContainer player;
		if (isNull _backpack) exitWith {
			hintSilent "You need a backpack for a longrange radio";
		};
		_backpack addItemCargoGlobal [((ItemsGear get "Radio") get _period) select 1, 1];
	};
	default {
		["Tablet", ["Unknown spawn type: %1", _type], 3] call LT_fnc_log;
	};
};
