/*

File: XEH_PostInit.sqf
Author: Brainless_Ben

Description:
Defines more global variables and hashmaps used in the template.

*/

_ltMission = getMissionConfigValue "LT_Loadout_ID";
if (isNil "_ltMission") exitWith
{
	Diag_log format ["[LT] (XEH_Base) %1 Eject is not mission template", __FILE__];
};

_timeStart = diag_tickTime;

// Compulsary missions start banner
diag_log "   /$$                               /$$                           /$$                        ";
diag_log "  | $$                              | $$                          | $$                        ";
diag_log "  | $$        /$$$$$$  /$$  /$$  /$$| $$  /$$$$$$  /$$$$$$$   /$$$$$$$  /$$$$$$$              ";
diag_log "  | $$       /$$__  $$| $$ | $$ | $$| $$ |____  $$| $$__  $$ /$$__  $$ /$$_____/              ";
diag_log "  | $$      | $$  \ $$| $$ | $$ | $$| $$  /$$$$$$$| $$  \ $$| $$  | $$|  $$$$$$               ";
diag_log "  | $$      | $$  | $$| $$ | $$ | $$| $$ /$$__  $$| $$  | $$| $$  | $$ \____  $$              ";
diag_log "  | $$$$$$$$|  $$$$$$/|  $$$$$/$$$$/| $$|  $$$$$$$| $$  | $$|  $$$$$$$ /$$$$$$$/              ";
diag_log "  |________/ \______/  \_____/\___/ |__/ \_______/|__/  |__/ \_______/|_______/               ";
diag_log "                                                                                              ";
diag_log "                            /$$$$$$$$                    /$$     /$$                     /$$  ";
diag_log "                           |__  $$__/                   | $$    |__/                    | $$  ";
diag_log "                              | $$  /$$$$$$   /$$$$$$$ /$$$$$$   /$$  /$$$$$$$  /$$$$$$ | $$  ";
diag_log "                              | $$ |____  $$ /$$_____/|_  $$_/  | $$ /$$_____/ |____  $$| $$  ";
diag_log "                              | $$  /$$$$$$$| $$        | $$    | $$| $$        /$$$$$$$| $$  ";
diag_log "                              | $$ /$$__  $$| $$        | $$ /$$| $$| $$       /$$__  $$| $$  ";
diag_log "                              | $$|  $$$$$$$|  $$$$$$$  |  $$$$/| $$|  $$$$$$$|  $$$$$$$| $$  ";
diag_log "                              |__/ \_______/ \_______/   \___/  |__/ \_______/ \_______/|__/  ";

//Staff array used for table ace action and admin briefing
_lt_staff = AdminCrew get "Staff";
_lt_crew = AdminCrew get "Crew";

lt_admin = (getPlayerUID player) in _lt_staff;
lt_crewmin = (getPlayerUID player) in _lt_crew;
lt_logged = serverCommandAvailable "#kick";

// Adds the Lowlands Tactical ace menu (tablets, group teleport) and the tablet keybinds when enabled
// AFK and Deploy to group add their own actions to the same menu (see LT_fnc_menuInit)
if (missionNamespace getVariable ["ace_common", false]) then 
{
	["tablet"] call LT_fnc_menuInit;

	["XEH","Ace SelfAction finished"] call LT_fnc_log;
};

// A mistyped include path in description.ext makes the parameters disappear without an error, and every setting becomes 0
_paramsMissing = ["lt_fatigue_onoff", "lt_afk", "lt_gear_camo_blue", "lt_wpn_main"] select {!isClass (missionConfigFile >> "Params" >> _x)};
if (_paramsMissing isNotEqualTo []) then
{
	["XEH_Base", ["Mission parameters missing: %1. Check the includes in class Params of description.ext and if the mods are loaded", _paramsMissing], 3] call LT_fnc_log;
};

//missionsParamSettings
_radioShort = if (("lt_gear_SR" call bis_fnc_getParamValue) == 0) then {false} else {true};
_radioLong = switch ("lt_gear_radiopack" call bis_fnc_getParamValue) do
{
    case 0: {false}; // Nobody get LongRange
	case 1: {"comms"};
	case 2: {true};
	default {true}; // Default if none selected
};
_gearNVG = if (("lt_gear_nvg" call bis_fnc_getParamValue) == 0) then {false} else {true};
_wpnScope = if (("lt_gear_weapon_scope" call bis_fnc_getParamValue) == 0) then {false} else {true};

_sides = TabletSettings get "SIDES";
MissionSettings = createHashMapFromArray [
    ["Period", getMissionConfigValue ["LT_Loadout_ID","BASE"]],
    ["RadioShort", _radioShort],
    ["RadioLong", _radioLong],
	["NVG", _gearNVG],
	["ATT", "lt_gear_weapon_att" call bis_fnc_getParamValue],
	["SCOPE", _wpnScope],
	["GEAR", createHashMapFromArray[
		[_sides #0, "lt_gear_camo_blue" call bis_fnc_getParamValue],
		[_sides #1, "lt_gear_camo_red" call bis_fnc_getParamValue],
		[_sides #2, "lt_gear_camo_green" call bis_fnc_getParamValue]
	]],
	// Weapon set per class, the same for every side. 0 = default set of the side (see LT_fnc_weaponSets)
	["WEAPON", createHashMapFromArray[
		["Main",	"lt_wpn_main" call bis_fnc_getParamValue],
		["Crew",	"lt_wpn_crew" call bis_fnc_getParamValue],
		["GL",		"lt_wpn_gl" call bis_fnc_getParamValue],
		["Air",		"lt_wpn_air" call bis_fnc_getParamValue],
		["DMR",		"lt_wpn_dmr" call bis_fnc_getParamValue],
		["SR",		"lt_wpn_sr" call bis_fnc_getParamValue],
		["AR",		"lt_wpn_ar" call bis_fnc_getParamValue],
		["MTR",		"lt_wpn_mtr" call bis_fnc_getParamValue],
		["AT",		"lt_wpn_at" call bis_fnc_getParamValue],
		["AA",		"lt_wpn_aa" call bis_fnc_getParamValue],
		["MMG",		"lt_wpn_mmg" call bis_fnc_getParamValue],
		["MAT",		"lt_wpn_mat" call bis_fnc_getParamValue],
		["Handgun",	"lt_wpn_handgun" call bis_fnc_getParamValue]
	]]
];

["Mission","loading Safety"] call LT_fnc_log;
[] execVM "\lt_template_base\Scripts\safeStart.sqf";

["XEH_Base","Template Base PostInit finished"] call LT_fnc_log;
["Timing",["Base PostInit: %1 ms",round ((diag_tickTime - _timeStart) * 1000)],2] call LT_fnc_log;
