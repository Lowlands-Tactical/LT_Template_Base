class LT_Resupply_Module: Module_F 
{
    scope = 2;
    displayName = "Lowtac Resupply";
    icon = "a3\ui_f\data\igui\cfg\simpletasks\types\rearm_ca.paa";
    category = "LT_missionModules";
    function = "LT_fnc_Resupply";
    functionPriority = 8;
    isGlobal = 0;
    isTriggerActivated = 1;
    isDisposable = 1;
    is3DEN = 0;
    class Attributes: AttributesBase
    {
        class Resupply_Side: Combo
        {
            property = "LT_Module_Resupply_Side";
            displayName = "Side";
            tooltip = "Side of the loadout that will be dropped";
            defaultValue = "'WEST'";
            validate = "STRING";
            class Values
            {
                class LT_Side_0 {name = "BLUEFOR"; value = "WEST"; default = 1;};
                class LT_Side_1 {name = "OPFOR"; value = "EAST";};
                class LT_Side_2 {name = "INDEPENDENT"; value = "GUER";};
            };
        };
        class Resupply_Vehicle: Default
        {
            property = "LT_Module_Resupply_Vehicle";
            displayName = "Aircraft";
            tooltip = "Aircraft to drop the supplies";
            control = "Edit";
            validate = "STRING";
            defaultValue = "''";
        };
        class Resupply_Crate: Default
        {
            property = "LT_Module_Resupply_Crate";
            displayName = "Crate";
            tooltip = "Type of crate to drop (If load is a vehicle, vehicle will be dropped)";
            control = "Edit";
            validate = "STRING";
            defaultValue = "''";
        };
        class Resupply_Loadout_1: Combo
        {
            property = "LT_Module_Resupply_Loadout_1";
            displayName = "Loadout";
            tooltip = "Type of loadout inside crate";
            defaultValue = "'Empty'";
            validate = "STRING";
            class Values
            {
                class LT_Load_0 {name = "Empty"; value = "Empty"; default = 1;};
                class LT_Load_1 {name = "Squad Ammocrate"; value = "Crate Squad";};
                class LT_Load_2 {name = "Peleton Ammocrate"; value = "Crate Peleton";};
                class LT_Load_3 {name = "Small Ammocrate"; value = "Crate Small";};
                class LT_Load_4 {name = "Medium Ammocrate"; value = "Crate Medium";};
                class LT_Load_5 {name = "Large Ammocrate"; value = "Crate Large";};
                class LT_Load_6 {name = "Explosives Crate"; value = "Crate Explosives";};
                class LT_Load_7 {name = "Mine Crate"; value = "Crate Mines";};
                class LT_Load_8 {name = "Medical Crate"; value = "Crate Medical";};
                class LT_Load_9 {name = "Weapons Crate"; value = "Crate Weapons";};
                class LT_Load_10 {name = "NVG Crate"; value = "Crate NVG";};
                class LT_Load_11 {name = "Communication Crate"; value = "Crate Comms";};
                class LT_Load_12 {name = "Aircrew Ammocrate"; value = "Crate Air";};
                class LT_Load_13 {name = "UAV Crate"; value = "Crate UAV";};
            };
        };
        class Resupply_Loadout_2: Resupply_Loadout_1
        {
            property = "LT_Module_Resupply_Loadout_2";
        };
        class Resupply_Loadout_3: Resupply_Loadout_1
        {
            property = "LT_Module_Resupply_Loadout_3";
        };
        class Resupply_EmptyLine0: Default
        {
            property = "LT_Module_Resupply_EmptyLine0";
            displayName = "Direction of flight";
            data = "AttributeSystemSubcategory";
            control = "SubCategoryDesc1";
            description = "No/No = S to N | No/Yes = N to S | Yes/No = W to E | Yes/Yes = E to W";
        };
        class Resupply_Shift: Default
        {
            property = "LT_Module_Resupply_Shift";
            displayName = "Direction 1";
            tooltip = "See above for more info";
            control = "Checkbox";
            validate = "BOOLEAN";
            defaultValue = "false";
        };
        class Resupply_Alt: Resupply_Shift
        {
            property = "LT_Module_Resupply_Alt";
            displayName = "Direction 2";
        };
        class ModuleDescription: ModuleDescription{};
    };
    class ModuleDescription: ModuleDescription
    {
        description[] = {"This module drops 1/2 or 3 crates around the module position, with selected loadout."};
        position = 1;
        direction = 0;
        optional = 1;
        duplicate = 0;
        synced[] = {"AnyStaticObject"};
    };
};
