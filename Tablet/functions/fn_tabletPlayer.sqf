/* -----------------------------------------------------------------------------
	Function: LT_fnc_tabletPlayer

	Description:
		Handles the buttons that do something with the selected player.

	Parameters:
		0: Clicked button <CONTROL>
		1: "heal", "toMe", "goTo", "resetLoadout" or "setValues" <STRING>

	Returns:
		None

	Examples:
		(begin example)
			[_control, "heal"] call LT_fnc_tabletPlayer;
		(end)

	Author:
		Lowlands Tactical
----------------------------------------------------------------------------- */
params [
	["_control", controlNull, [controlNull]],
	["_action", "", [""]]
];

private _display = ctrlParent _control;
private _unit = [_display] call LT_fnc_tabletSelected;

if (isNull _unit) exitWith {
	hintSilent "This player is no longer here";
};

private _vehicle = objectParent _unit;

switch (_action) do {
	case "heal": {
		// The heal has to run on the machine of the patient, this ACE event sends it there. It also wakes the patient up
		["ace_medical_treatment_fullHealLocal", [_unit], _unit] call CBA_fnc_targetEvent;
		["Tablet", ["%1 Healed %2", name player, name _unit], 2] call LT_fnc_log;
	};
	case "toMe": {
		if (!isNull _vehicle && {_unit in [driver _vehicle, gunner _vehicle, commander _vehicle]}) exitWith {
			hintSilent format ["%1 is an important crew can't teleport", name _unit];
		};
		[_unit, getPosATL player] remoteExecCall ["LT_fnc_tabletMoveUnit", _unit];
		["Tablet", ["%1 Teleported to %2", name _unit, name player], 2] call LT_fnc_log;
		closeDialog 0;
	};
	case "goTo": {
		private _inAir = !isNull _vehicle && {!isTouchingGround _vehicle} && {((getPos _vehicle) select 2) > 3};
		private _moved = if (isNull _vehicle) then {
			player setPosATL getPosATL _unit;
			true
		} else {
			player moveInAny _vehicle
		};

		if (!_moved && _inAir) exitWith {
			hintSilent format ["%1 is in the air and there is no free seat", name _unit];
		};
		if (!_moved) then {
			player setVehiclePosition [getPosATL _vehicle, [], 10, "NONE"];
		};
		["Tablet", ["%1 Teleported to %2", name player, name _unit], 2] call LT_fnc_log;
		closeDialog 0;
	};
	case "resetLoadout": {
		[_unit] remoteExec ["LT_fnc_initPostUnit", _unit];
		["Tablet", ["Reload initPostUnit for Player:%1", name _unit], 2] call LT_fnc_log;
		closeDialog 0;
	};
	case "setValues": {
		private _roleList = _display displayCtrl 631;
		private _changes = [];
		{
			_x params ["_variable", "_default", "_new"];
			private _old = _unit getVariable [_variable, _default];
			if (_new isNotEqualTo _old) then {
				_unit setVariable [_variable, _new, true];
				_changes pushBack format ["%1: %2 > %3", _variable, _old, _new];
			};
		} forEach ([
			["LT_unit_link", true, cbChecked (_display displayCtrl 632)],
			["LT_unit_item", true, cbChecked (_display displayCtrl 633)],
			["LT_unit_weapon", true, cbChecked (_display displayCtrl 634)],
			["LT_unit_gear", true, cbChecked (_display displayCtrl 635)]
		] + ([
			[],
			[["LT_unit_role", "custom", _roleList lbData (lbCurSel _roleList)]]
		] select (lbCurSel _roleList >= 0)));	// A role like "custom" is not in the list, then nothing is selected and the role stays

		["Tablet", ["%1 set values of %2, changed: %3", name player, name _unit, _changes], 2] call LT_fnc_log;
	};
	default {
		["Tablet", ["Unknown player action: %1", _action], 3] call LT_fnc_log;
	};
};
