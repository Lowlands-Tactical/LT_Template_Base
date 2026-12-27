/*

File: openTablet.sqf
Author: Brainless_Ben

Description:
Button code for buttons in the Tablet

Parameters:
_code is defined in Tablet.hpp

*/

//Set the paramater that is given when running the script.
private ["_code"];
_code = _this;

switch (_code) do 
{
    case "SafetyOff": 
    {
        lt_param_timer = -1;
        publicVariable "lt_param_timer";
        ["SafeStartMissionStarting",["Mission starting now!"]] remoteExecCall ["BIS_fnc_showNotification"];
        [false] remoteExec ["LT_fnc_safety",allPlayers];
        ctrlShow [510, false];
        ctrlShow [511, true];
        hintsilent "Safe Start ended!";
    };
    case "SafetyOn": 
    {
        lt_param_timer = 10;
        publicVariable "lt_param_timer";
        ["SafeStartmissionStarting",["Mission safety is on!"]] remoteExecCall ["BIS_fnc_showNotification"];
        [true] remoteExec ["LT_fnc_safety",allPlayers];
        [] remoteExec ["LT_fnc_safeStartLoop"];
        ctrlShow [510, true];
        ctrlShow [511, false];
        hintSilent "Safe Start started!";
    };
    case "FatigueOff": 
    {
        lt_fatigue_onoff = 0;
        publicVariable "lt_fatigue_onoff";
        [0] remoteExec ["LT_fnc_setFatigue",allPlayers];
        ctrlShow [512, false];
        ctrlShow [513, true];
        ctrlShow [719, false];
        ctrlShow [720, true];
        hintsilent "Fatigue is Off";
    };
    case "FatigueOn": 
    {
        lt_fatigue_onoff = 1;
        publicVariable "lt_fatigue_onoff";
        [1] remoteExec ["LT_fnc_setFatigue",allPlayers];
        ctrlShow [512, true];
        ctrlShow [513, false];
        ctrlShow [719, true];
        ctrlShow [720, false];
        hintSilent "Fatigue is On";
    };
    case "Hide": 
    {
        [player,true] remoteExec ["hideObjectGlobal",2];
        ctrlShow [514, false];
        ctrlShow [515, true];
        hintsilent "You are hidden";
    };
    case "Unhide": 
    {
        [player,false] remoteExec ["hideObjectGlobal",2];
        ctrlShow [514, true];
        ctrlShow [515, false];
        hintsilent "You are visible";
    };
    case "GpTpOn": 
    {
        lt_group_teleport = 1;
        publicVariable "lt_group_teleport";
        ctrlShow [516, false];
        ctrlShow [517, true];
        hintsilent "Group teleport is On";
    };
    case "GpTpOff": 
    {
        lt_group_teleport = 0;
        publicVariable "lt_group_teleport";
        ctrlShow [516, true];
        ctrlShow [517, false];
        hintsilent "Group teleport is Off";
    };
    case "Zeus": 
    {
        closeDialog 0;
        openCuratorInterface;
        ["Tablet",format ["%1 Opened Zeus", name player],2] call LT_fnc_log;
    };
    case "MarkUnits": 
    {
        [] call alive_fnc_markUnits;
        hintsilent "Units will be marked";
    };
    case "Arsenal": 
    {
        [player, player, true] call ace_arsenal_fnc_openBox;
        closedialog 0;
        ["Tablet",format ["%1 Opened ACE Arsenal", name player],2] call LT_fnc_log;
    };
    case "Heal": 
    {
        _index = lbCurSel 550;
        _unit = playerArr select _index; //playerArr is de array defined in openTablet.sqf
        // The heal has to run on the machine of the patient, this ACE event sends it there. It also wakes the patient up
        ["ace_medical_treatment_fullHealLocal", [_unit], _unit] call CBA_fnc_targetEvent;
        ["Tablet",format ["%1 Healed %2", name player, name _unit],2] call LT_fnc_log;
    };
    case "TPtoMe": 
    {
        _index = lbCurSel 550;
        _unit = playerArr select _index; //playerArr is de array defined in openTablet.sqf
        _vehUnit = vehicle _unit;
        if (_vehUnit != _unit) then 
        {
            if (_unit == driver _vehUnit OR _unit == gunner _vehUnit OR _unit == commander _vehUnit) exitWith
            {
                hintSilent format["%1 is an important crew can't teleport", name _unit];
            };
            moveOut _unit;
            _unit setVelocity [0,0,0];
            _pos = getPosATL player;
            _unit setPosATL _pos;
        } else 
        {
            _pos = getPosATL player;
            _unit setPosATL _pos;
        };
        ["Tablet",format ["%1 Teleported to %2", name _unit],2] call LT_fnc_log;
        closeDialog 0;
    };
    case "TPtoTarget": 
    {
        _index = lbCurSel 550;
        _unit = playerArr select _index; //playerArr is de array defined in openTablet.sqf
        _vehUnit = vehicle _unit;
        if (_vehUnit != _unit) then 
        {
            _getInVeh = player moveInAny _vehUnit;
            if (!_getInVeh) then 
            {
                _pos = getPos _vehUnit;
                player setPosATL [_pos select 0, (_pos select 1) - 5, _pos select 2];
            };
        }else 
        {
            _pos = getPosATL _unit;
            player setPosATL _pos;
        };
        ["Tablet",format ["%1 Teleported to %2", name player, name _unit],2] call LT_fnc_log;
        closeDialog 0;
    };
    case "Drop": 
    {
        if (lt_resupply == 1) exitWith 
        {
            ["Tablet","Supplydrop already in progress",1] call LT_fnc_log;
            hintsilent "Supplydrop already in progress";
        };
        
        veh = (lbData [531, lbCurSel 531]);
        cra = (lbData [533, lbCurSel 533]);
        lo1 = (lbData [535, lbCurSel 535]);
        lo2 = (lbData [536, lbCurSel 536]);
        lo3 = (lbData [537, lbCurSel 537]);
        if (lo1 == "None" && lo2 == "None" && lo3 == "None") exitWith 
        {
            ["Tablet","All crate types are None",1] call LT_fnc_log;
            hintsilent "All crate types are None";
        };

        openMap [true, false];
        hintSilent parseText"
            <t size='10'><img image='\lt_template_base\logos\compass.paa'/></t><br/>
            <br/>
            <t size='1.2'>Direction Options</t><br/>
            <t size='1'>No Shift + No Alt = South To North</t><br/>
            <t size='1'>No Shift + Alt = North To South</t><br/>
            <t size='1'>Shift + No Alt = West To East</t><br/>
            <t size='1'>Shift + Alt = East To West</t><br/>
        ";
        onMapSingleClick '
            [_pos, str(side player), veh, cra, lo1, lo2, lo3, _shift, _alt] remoteExec ["LT_fnc_ResupplyRequest", 2];
            onMapSingleClick "";
            openMap [false, false];
            hintsilent "Resupply on the way";
        ';
        
        lt_resupply = 1;
        publicVariable "lt_resupply";
        closeDialog 0;
    };
    case "Droping": 
    {
        ["Tablet","Supplydrop already in progress",1] call LT_fnc_log;
        hintsilent "Supplydrop already in progress";
        closeDialog 0;
    };
    case "DropReset": 
    {
        if (lt_resupply == 1) then
        {
            lt_resupply = 0;
            publicVariable "lt_resupply";
            ["Tablet","Supplydrop value has been reset",2] call LT_fnc_log;
            hintsilent "Supplydrop value has been reset";
        }else 
        {
            ["Tablet","Supplydrop doesn't need a reset",1] call LT_fnc_log;
            hintsilent "Supplydrop doesn't need a reset";
        };
    };
    case "Switch": 
    {
        if (!isNull findDisplay 500) then 
        {
            closeDialog 0;
            [] execVM "\lt_template_base\Tablet\openTabletAdv.sqf";
        };
        if (!isNull findDisplay 600) then 
        {
            closeDialog 0;
            [] execVM "\lt_template_base\Tablet\openTablet.sqf";
        };
    };
    case "Loadout": 
    {
        _object = ctrlText 619;
        if (_object == "No object detected") then 
        {
            ["Tablet","Nothing is found and could not be filled",1] call LT_fnc_log;
        }else 
        {
            _vehicle = cursorObject;
            _side = (lbData [620, lbCurSel 620]);
            _load = (lbData [621, lbCurSel 621]);
            _vehicle setVariable ["LT_veh_side", _side, true];
            _vehicle setVariable ["LT_veh_role", _load, true];
            [_vehicle, _side, _load] remoteExec ["LT_fnc_VehicleLoadout", 2];

            ["Tablet",format ["%1 is being filled with %2", _vehicle, _load],2] call LT_fnc_log;
        };
        closeDialog 0;
    };
    case "DebugBriefing":
    {
        ["Tablet","Add/Remove Debug",2] call LT_fnc_log;
        ["\lt_template_base\Scripts\BriefingDebug.sqf"] remoteExec ["execVM",0];
        closeDialog 0;
    };
    case "Briefing": 
    {
        ["Tablet","Reload admin briefing",2] call LT_fnc_log;
        [] execVM "\lt_template_base\Scripts\BriefingAdmin.sqf";
        closeDialog 0;
    };
    case "ZeusModule": 
    {
        ["Tablet","Reload zeus modules",2] call LT_fnc_log;
        [] remoteExec ["LT_fnc_AdminZeusModule", 2];
        closeDialog 0;
    };
    case "PrepAllPlayers": 
    {
        {
            [_x] remoteExec ["LT_fnc_initPostUnit", _x];
        }forEach allPlayers;

        ["Tablet","Reload initPostUnit for every player",2] call LT_fnc_log;
        closeDialog 0;
    };
    case "PrepVehicle":
    {
        LT_vehicleGearIsSet = 0;
        publicVariable "LT_vehicleGearIsSet";
        [] remoteExec ["LT_fnc_vehicleLoadout", 2];
        
        ["Tablet","Reload prepVehicleloadout",2] call LT_fnc_log;
        closeDialog 0;
    };
    case "SetValues": 
    {
        _index = lbCurSel 650;
        _unit = playerAdvArr select _index; //playerAdvArr is de array defined in openTablet.sqf
        _role = _unit getVariable ["LT_unit_role", "lvdw"];
        _link = _unit getVariable ["LT_unit_link", true];
        _item = _unit getVariable ["LT_unit_item", true];
        _wpn = _unit getVariable ["LT_unit_weapon", true];
        _gear = _unit getVariable ["LT_unit_gear", true];

        ["Tablet",format ["%1 was role:%2 link:%3 items:%4 weapons:%5 gear:%6", name _unit, _role, _link, _item, _wpn, _gear],2] call LT_fnc_log;

        _newRole = lbData [631, lbCurSel 631];
        _newLink = cbChecked ((findDisplay 600) displayCtrl 632);
        _newItem = cbChecked ((findDisplay 600) displayCtrl 633);
        _newWpn = cbChecked ((findDisplay 600) displayCtrl 634);
        _newGear = cbChecked ((findDisplay 600) displayCtrl 635);
        if (_role != _newRole) then {_unit setVariable ["LT_unit_role", _newRole, true]};
        if (_link != _newLink) then {_unit setVariable ["LT_unit_link", _newLink, true]};
        if (_item != _newItem) then {_unit setVariable ["LT_unit_item", _newItem, true]};
        if (_wpn != _newWpn) then {_unit setVariable ["LT_unit_weapon", _newWpn, true]};
        if (_gear != _newGear) then {_unit setVariable ["LT_unit_gear", _newGear, true]};

        ["Tablet",format ["%1 is role:%2 link:%3 items:%4 weapons:%5 gear:%6", name _unit, _newRole, _newLink, _newItem, _newWpn, _newGear],2] call LT_fnc_log;
    };
    case "PrepPlayer": 
    {
        _index = lbCurSel 650;
        _unit = playerAdvArr select _index; //playerAdvArr is de array defined in openTablet.sqf
        [_unit] remoteExec ["LT_fnc_initPostUnit", _unit];
        
        ["Tablet",["Reload initPostUnit for Player:%1", name _unit],2] call LT_fnc_log;
        closeDialog 0;
    };
    case "End1": // Missie geslaagd!
    {
        ["Tablet","Mission ended (1)",2] call LT_fnc_log;
        lt_param_timer = 10;
        publicVariable "lt_param_timer";
        ["SafeStartmissionStarting",["Mission safety is on!"]] remoteExecCall ["BIS_fnc_showNotification"];
        [true] remoteExec ["LT_fnc_safety",allPlayers];
        [] remoteExec ["LT_fnc_safeStartLoop"];
        hintSilent "Safe Start started!";
        "end1" remoteExecCall ["BIS_fnc_endMissionServer"];
        closeDialog 0; 
    };
    case "End2": // Missie partial win
    {
        ["Tablet","Mission ended (2)",2] call LT_fnc_log;
        lt_param_timer = 10;
        publicVariable "lt_param_timer";
        ["SafeStartmissionStarting",["Mission safety is on!"]] remoteExecCall ["BIS_fnc_showNotification"];
        [true] remoteExec ["LT_fnc_safety",allPlayers];
        [] remoteExec ["LT_fnc_safeStartLoop"];
        hintSilent "Safe Start started!";
        "end2" remoteExecCall ["BIS_fnc_endMissionServer"];
        closeDialog 0; 
    };
    case "End3": // Missie gefaald
    {
        ["Tablet","Mission ended (3)",2] call LT_fnc_log;
        lt_param_timer = 10;
        publicVariable "lt_param_timer";
        ["SafeStartmissionStarting",["Mission safety is on!"]] remoteExecCall ["BIS_fnc_showNotification"];
        [true] remoteExec ["LT_fnc_safety",allPlayers];
        [] remoteExec ["LT_fnc_safeStartLoop"];
        hintSilent "Safe Start started!";
        "end3" remoteExecCall ["BIS_fnc_endMissionServer"];
        closeDialog 0; 
    };
    case "End4": // BLUEFOR Wins
    {
        ["Tablet","Mission ended (4)",2] call LT_fnc_log;
        lt_param_timer = 10;
        publicVariable "lt_param_timer";
        ["SafeStartmissionStarting",["Mission safety is on!"]] remoteExecCall ["BIS_fnc_showNotification"];
        [true] remoteExec ["LT_fnc_safety",allPlayers];
        [] remoteExec ["LT_fnc_safeStartLoop"];
        hintSilent "Safe Start started!";
        "end4" remoteExecCall ["BIS_fnc_endMissionServer"];
        closeDialog 0; 
    };
    case "End5": // REDFOR Wins
    {
        ["Tablet","Mission ended (5)",2] call LT_fnc_log;
        lt_param_timer = 10;
        publicVariable "lt_param_timer";
        ["SafeStartmissionStarting",["Mission safety is on!"]] remoteExecCall ["BIS_fnc_showNotification"];
        [true] remoteExec ["LT_fnc_safety",allPlayers];
        [] remoteExec ["LT_fnc_safeStartLoop"];
        hintSilent "Safe Start started!";
        "end5" remoteExecCall ["BIS_fnc_endMissionServer"];
        closeDialog 0; 
    };
    case "End6": // GREENFOR Wins
    {
        ["Tablet","Mission ended (6)",2] call LT_fnc_log;
        lt_param_timer = 10;
        publicVariable "lt_param_timer";
        ["SafeStartmissionStarting",["Mission safety is on!"]] remoteExecCall ["BIS_fnc_showNotification"];
        [true] remoteExec ["LT_fnc_safety",allPlayers];
        [] remoteExec ["LT_fnc_safeStartLoop"];
        hintSilent "Safe Start started!";
        "end6" remoteExecCall ["BIS_fnc_endMissionServer"];
        closeDialog 0; 
    };
    case "SafetyOffCrew": 
    {
        lt_param_timer = -1;
        publicVariable "lt_param_timer";
        ["SafeStartMissionStarting",["Mission starting now!"]] remoteExecCall ["BIS_fnc_showNotification"];
        [false] remoteExec ["LT_fnc_safety",allPlayers];
        ctrlShow [710, false];
        ctrlShow [711, true];
        hintsilent "Safe Start ended!";
    };
    case "SafetyOnCrew": 
    {
        lt_param_timer = 10;
        publicVariable "lt_param_timer";
        ["SafeStartmissionStarting",["Mission safety is on!"]] remoteExecCall ["BIS_fnc_showNotification"];
        [true] remoteExec ["LT_fnc_safety",allPlayers];
        [] remoteExec ["LT_fnc_safeStartLoop"];
        ctrlShow [710, true];
        ctrlShow [711, false];
        hintSilent "Safe Start started!";
    };
    case "GpTpOnCrew": 
    {
        lt_group_teleport = 1;
        publicVariable "lt_group_teleport";
        ctrlShow [712, false];
        ctrlShow [713, true];
        hintsilent "Group teleport is On";
    };
    case "GpTpOffCrew": 
    {
        lt_group_teleport = 0;
        publicVariable "lt_group_teleport";
        ctrlShow [712, true];
        ctrlShow [713, false];
        hintsilent "Group teleport is Off";
    };
    case "HealCrew": 
    {
        _index = lbCurSel 750;
        _unit = playerCrewArr select _index; //playerCrewArr is de array defined in openTabletCrew.sqf
        // The heal has to run on the machine of the patient, this ACE event sends it there. It also wakes the patient up
        ["ace_medical_treatment_fullHealLocal", [_unit], _unit] call CBA_fnc_targetEvent;

        ["Tablet Crew",format ["%1 Healed %2", name player, name _unit],2] call LT_fnc_log;
    };
    case "TPtoMeCrew": 
    {
        _index = lbCurSel 750;
        _unit = playerCrewArr select _index; //playerCrewArr is de array defined in openTabletCrew.sqf
        _vehUnit = vehicle _unit;
        if (_vehUnit != _unit) then 
        {
            if (_unit == driver _vehUnit OR _unit == gunner _vehUnit OR _unit == commander _vehUnit) exitWith
            {
                hintSilent format["%1 is an important crew can't teleport", name _unit];
            };
            moveOut _unit;
            _unit setVelocity [0,0,0];
            _pos = getPosATL player;
            _unit setPosATL _pos;
        } else 
        {
            _pos = getPosATL player;
            _unit setPosATL _pos;
        };
        ["Tablet Crew",format ["%1 Teleported to %2", name _unit, name player],2] call LT_fnc_log;
        closeDialog 0;
    };
    case "TPtoTargetCrew": 
    {
        _index = lbCurSel 750;
        _unit = playerCrewArr select _index; //playerCrewArr is de array defined in openTabletCrew.sqf
        _vehUnit = vehicle _unit;
        if (_vehUnit != _unit) then 
        {
            _getInVeh = player moveInAny _vehUnit;
            if (!_getInVeh) then 
            {
                _pos = getPos _vehUnit;
                player setPosATL [_pos select 0, (_pos select 1) - 5, _pos select 2];
            };
        }else 
        {
            _pos = getPosATL _unit;
            player setPosATL _pos;
        };
        ["Tablet Crew",format ["%1 Teleported to %2", name player, name _unit],2] call LT_fnc_log;
        closeDialog 0;
    };
    case "LoadoutCrew": 
    {
        _object = ctrlText 721;
        if (_object == "No object detected") then 
        {
            ["Tablet Crew","Nothing is found and could not be filled",1] call LT_fnc_log;
        }else 
        {
            _vehicle = cursorObject;
            _side = (lbData [722, lbCurSel 722]);
            _load = (lbData [723, lbCurSel 723]);
            _vehicle setVariable ["LT_veh_side", _side, true];
            _vehicle setVariable ["LT_veh_role", _load, true];
            [_vehicle, _side, _load] remoteExec ["LT_fnc_VehicleLoadout", 2];

            ["Tablet Crew",format ["%1 is being filled with %2", _vehicle, _load],2] call LT_fnc_log;
        };
        closeDialog 0;
    };
    case "SetValuesCrew": 
    {
        _index = lbCurSel 750;
        _unit = playerCrewArr select _index; //playerCrewArr is de array defined in openTablet.sqf
        _role = _unit getVariable ["LT_unit_role", "lvdw"];
        _link = _unit getVariable ["LT_unit_link", true];
        _item = _unit getVariable ["LT_unit_item", true];
        _wpn = _unit getVariable ["LT_unit_weapon", true];
        _gear = _unit getVariable ["LT_unit_gear", true];

        ["Tablet Crew",format ["%1 was role:%2 link:%3 items:%4 weapons:%5 gear:%6", name _unit, _role, _link, _item, _wpn, _gear],2] call LT_fnc_log;

        _newRole = lbData [752, lbCurSel 752];
        _newLink = cbChecked ((findDisplay 700) displayCtrl 753);
        _newItem = cbChecked ((findDisplay 700) displayCtrl 754);
        _newWpn = cbChecked ((findDisplay 700) displayCtrl 755);
        _newGear = cbChecked ((findDisplay 700) displayCtrl 756);
        if (_role != _newRole) then {_unit setVariable ["LT_unit_role", _newRole, true]};
        if (_link != _newLink) then {_unit setVariable ["LT_unit_link", _newLink, true]};
        if (_item != _newItem) then {_unit setVariable ["LT_unit_item", _newItem, true]};
        if (_wpn != _newWpn) then {_unit setVariable ["LT_unit_weapon", _newWpn, true]};
        if (_gear != _newGear) then {_unit setVariable ["LT_unit_gear", _newGear, true]};

        ["Tablet Crew",format ["%1 is role:%2 link:%3 items:%4 weapons:%5 gear:%6", name _unit, _newRole, _newLink, _newItem, _newWpn, _newGear],2] call LT_fnc_log;
    };
    case "PrepPlayerCrew": 
    {
        _index = lbCurSel 750;
        _unit = playerCrewArr select _index; //playerCrewArr is de array defined in openTablet.sqf
        [_unit] remoteExec ["LT_fnc_initPostUnit", _unit];
        
        ["Tablet Crew",["Reload initPostUnit for Player:%1", name _unit],2] call LT_fnc_log;
        closeDialog 0;
    };
    case "CreateCrate": 
    {
        "NAF_Crate_Medium" createVehicle (position player);
    };
    case "MedicPack": 
    {
        _period = MissionSettings get "Period";
        _itemsMedic = (ItemsGear get "medic") get _period;
        _itemsMedicAmt = (ItemsGear get "medic") get "Amount";
        _gearUnits = switch (str(side player)) do {
            case "WEST":{westGear};
            case "EAST":{eastGear};
            case "GUER":{guerGear};
        };
        _medicBackpack = (_gearUnits get "Backpack")#2;
        _backpack = _medicBackpack createVehicle (position player);
        {
			_backpack addItemCargoGlobal [_x, _itemsMedicAmt select _forEachIndex];
		}forEach _itemsMedic;
    };
    case "JTACPack": 
    {
        _gearUnits = switch (str(side player)) do {
            case "WEST":{westGear};
            case "EAST":{eastGear};
            case "GUER":{guerGear};
        };
        _uavBackpack = (_gearUnits get "UAV")#1;
        _uavBackpack createVehicle (position player);
    };
    case "addLong":
    {
        _period = MissionSettings get "Period";
        _itemsRadios = (ItemsGear get "Radio") get _period;
        (backpackContainer player) addItemCargoGlobal [_itemsRadios #1,1];
    };
    case "lvdwFlag":
    {
        {
            _role = _x getVariable ["LT_unit_role", "custom"];
            if (_role == "lvdw") then 
            {
                _x ForceFlagTexture "";
            };
        }forEach allPlayers;
    };
};