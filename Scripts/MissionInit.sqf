/*

File: MissionInit.sqf
Author: Brainless_Ben

Description:
Runs a set of commands at the beginning of the mission and player respawn.
Also sets the briefing for everyone.

*/

// Stuff common to all our missions!
["Mission","init Loading",2] call LT_fnc_log;

// Eject headless client
if (!hasInterface && !isDedicated) exitWith {};

enableSentences false;
enableEnvironment [false, true];
ace_dragging_canMoveDead = false;

// Recover action on bodies
[] call LT_fnc_recoverInit;

if (isServer) then 
{
    ["Mission","loading Server Debug",2] call LT_fnc_log;
    [] execVM "\lt_template_base\Scripts\server_debug.sqf";

    ["Mission","loading Zeus Modules",2] call LT_fnc_log;
    [] remoteExec ["LT_fnc_adminZeusModule",2];
    //[] execVM "\lt_template_base\Scripts\setLowtacFaces.sqf";
    ["Mission","loading vehicle gear",2] call LT_fnc_log;
    [] remoteExec ["LT_fnc_InitPostVeh", 2];
};

if (hasinterface) then 
{
    waitUntil {!isNull player};

    // Because we want to start with the weapon lowered
    if (vehicle player == player) then {player switchMove "AmovPercMstpSrasWrflDnon_AmovPercMstpSlowWrflDnon";};

    if (didJIP) then 
    {
        if ((getPlayerUID player) in (AdminCrew get "Staff")) then 
        {
            [] remoteExec ["LT_fnc_adminZeusModule", 2];
        };
    };

    _rankPlayer = rank player;
    switch (_rankPlayer) do 
    {
        case "PRIVATE": {player assignTeam "RED"};
        case "CORPORAL": {player assignTeam "BLUE"};
        case "SERGEANT": {player assignTeam "GREEN"};
        case "LIEUTENANT": {player assignTeam "YELLOW"};
        default {player assignTeam "MAIN"};
    };

    ["register"] call LT_fnc_respawnGroupInit;
    ["Mission","Register player for RespawnGroupInit",2] call LT_fnc_log;
    
    ["register"] call LT_fnc_afkInit;
    ["Mission","Register player for AfkInit",2] call LT_fnc_log;

    // Mission parameter, or the choice made on the tablet for players that join later
    [] call LT_fnc_setFatigue;
    if (["lt_markers", 1] call bis_fnc_getParamValue == 1) then
    {
        [] call LT_fnc_initMapIntel;
        
        ["Mission","Player group markers are enabled",2] call LT_fnc_log;
    };
    ["Mission","Loading EvenHandlers"] call LT_fnc_log;
    player addAction 
    [
        "<t color='#FF0000'>Parachute</t>", 
        "\lt_template_base\Scripts\paradrop.sqf", 
        "", 1, false, true, "", 
        "((vehicle player) isKindOf 'Air') && (((position player) select 2) > 100) && (player != driver (vehicle player))"
    ];

    // Check PermaDeath and add respawn eventHandlers acordingly
    LT_PermaDeath = getMissionConfigValue ["LT_PermaDeath_ID", 0];
    ["Mission",format ["PermaDeath = %2 is pubvarred at %1", time, LT_PermaDeath],2] call LT_fnc_log;

    if (LT_PermaDeath == 1) then 
	{
		player addMPEventHandler 
		[
			"MPkilled",
			{
				params ["_unit", "_killer"];
                ["PremaDeath",format ["%1 died and now is spectating", name _unit],2] call LT_fnc_log;
				//Because MPEventHandler MPKilled is executed globaly AND on evey client this makes sure its only on the client that died
				if (local _unit) then 
				{
					hintSilent format ["%1 died and now is spectating", name _unit];
					["west", "east", "resistance", "civ"] call acre_api_fnc_babelsetSpokenlanguages;
					[true] call acre_api_fnc_setSpectator;
					["Initialize", [_unit, [], true]] call BIS_fnc_EGSpectator;
				};
			}
		];
	} else 
	{
		if ((getPlayerUID player) in (AdminCrew get "Staff")) then 
		{
			player addMPEventHandler 
			[
				"MPkilled",
				{
					findDisplay 46 displayAddEventHandler 
					[
						"KeyDown",
						{
							if (inputAction "CuratorInterface" > 0) then 
							{
								closeDialog 0;
							};
						}
					]
				}
			];
		};
		player addMPEventHandler 
		[
			"MPRespawn",
			{
				params ["_unit","_corpse"];
                if (local _unit) then
                {
				    [_unit, _corpse] execVM "lt_template_base\Scripts\Respawn.sqf";
                };
			}
		];
        player addEventHandler 
		[
			"GetOutMan",
			{
				params ["_unit", "_role", "_vehicle", "_turret", "_isEject"];
                if (_vehicle isKindOf "ParachuteBase") then
                {
                    _unitRole = _unit getVariable ["LT_unit_role", "custom"];
                    _unitSide = str(side _unit);
                    // Weapon class of the role, see Items\LT_roles.sqf in LT_Template_Gear
                    _roleWeapon = (RoleSettings getOrDefault [_unitRole, [""]]) #0;
                    if (_roleWeapon == "Air") then
                    {
                        _missionPeriod = MissionSettings get "Period";
                        _gear = switch (_unitSide) do {
                            case "WEST":{westGear};
                            case "EAST":{eastGear};
                            case "GUER":{guerGear};
                        };
                        _weapon = switch (_unitSide) do {
                            case "WEST":{westWeapons};
                            case "EAST":{eastWeapons};
                            case "GUER":{guerWeapons};
                        };
                        
                        _backpack = (_gear get "Backpack")#0;
                        _items = (ItemsGear get "pilot") get _missionPeriod;
                        _itemsAmt = (ItemsGear get "pilot") get "Amount";
                        _ammo = [((_weapon get "AIR") get "Ammo")#0,((_weapon get "HG") get "Ammo")#0];
                        _ammoAmt = [10,5];

                        // On the ground the parachute backpack (or the ACE reserve parachute) is removed and he gets a normal backpack on his back.
                        // A backpack that is not a parachute stays, it holds his own items
                        [_unit, _backpack, _items + _ammo, _itemsAmt + _ammoAmt] spawn
                        {
                            private ["_until", "_oldPack", "_isChute", "_pack"];
                            params ["_unit", "_backpack", "_content", "_contentAmt"];
                            waitUntil
                            {
                                sleep 0.5;
                                (!(alive _unit) || ((isNull (objectParent _unit)) && ((isTouchingGround _unit) || ((surfaceIsWater (getPosASL _unit)) && (((getPosASL _unit) #2) < 1)))))
                            };
                            if !(alive _unit) exitWith {};

                            _oldPack = backpack _unit;
                            _isChute = (((toLower (getText (configFile >> "CfgVehicles" >> _oldPack >> "backpackSimulation"))) find "parachute") == 0);
                            if ((_oldPack != "") && !(_isChute)) exitWith
                            {
                                ["Parachute",["%1 landed and keeps his own backpack %2", name _unit, _oldPack],2] call LT_fnc_log;
                            };

                            removeBackpackGlobal _unit;
                            _until = diag_tickTime + 5;
                            waitUntil {sleep 0.1; (((backpack _unit) == "") || (diag_tickTime > _until))};
                            _unit addBackpackGlobal _backpack;
                            _until = diag_tickTime + 5;
                            waitUntil {sleep 0.1; (!(isNull (backpackContainer _unit)) || (diag_tickTime > _until))};
                            _pack = backpackContainer _unit;
                            // A new backpack can hold items of its own
                            clearAllItemsFromBackpack _unit;
                            {
                                _pack addItemCargoGlobal [_x, _contentAmt select _forEachIndex];
                            }forEach _content;
                            // Extra space, the same as in LT_fnc_unitLoadout
                            [_pack, (ceil(loadAbs _pack)) +((LT_items get "extraLoad") #2)] remoteExec ["LT_fnc_resetMaxLoad", 2];

                            ["Parachute",["%1 landed, '%2' is replaced by backpack %3", name _unit, _oldPack, _backpack],2] call LT_fnc_log;
                        };
                    }else
                    {
                        ["Parachute",["%1 landed but gets no backpack", name _unit],2] call LT_fnc_log;
                    };
                };
			}
		];
	};

    ["Mission","Loading briefing"] call LT_fnc_log;
    
    player removeDiarySubject "Diary";
    if !(player diarySubjectExists "LT Briefing") then
    {
        player createDiarySubject ["LT Briefing", "LT Briefing"];
    };
    _meBrief = [] execVM "\lt_template_base\Scripts\BriefingMeteo.sqf";
    waitUntil {uiSleep 0.5; scriptDone _meBrief};
    _chBrief = [] execVM "\lt_template_base\Scripts\Briefingchecklist.sqf";
    waitUntil {uiSleep 0.5; scriptDone _chBrief};
    _adBrief = [] execVM "\lt_template_base\Scripts\BriefingAdmin.sqf";
    waitUntil {uiSleep 0.5; scriptDone _adBrief};
    
    if ("lt_debug" call bis_fnc_getParamValue == 1) exitWith 
    {
        _dbBrief = [] execVM "\lt_template_base\Scripts\BriefingDebug.sqf";
        waitUntil {uiSleep 0.5; scriptDone _dbBrief};
    };
};

["Mission","init finished",2] call LT_fnc_log;
