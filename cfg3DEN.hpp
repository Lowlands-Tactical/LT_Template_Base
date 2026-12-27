#include "macros.inc"

class ctrlEdit;
class ctrlCombo;
class Cfg3DEN
{
	class Object 
	{
		class AttributeCategories 
		{
			class LT_Category_Soldier
			{
				displayName = "Lowlands Tactical: Soldier settings";
				collapsed = 0;
				class Attributes 
				{
					class LT_unit_role
					{
						displayName = "Select role";
						tooltip = "Configure the role of this unit";
						property = "LT_unit_role_ID";
						control = "Combo";
						expression = "_this setVariable ['LT_unit_role',_value,true];";
						defaultValue = "'custom'";
						condition = "objectBrain + objectControllable"; 
						typeName = "STRING"; 
						class Values
						{
							class LT_Role_CUSTOM	{name = "Custom (via Arsenal)";			value = "custom"; default = 1;};
							class LT_Role_COM		{name = "Commander";					value = "com";};
							class LT_Role_SQL		{name = "Squad leader";					value = "sql";};
							class LT_Role_JTAC		{name = "JTAC operator";				value = "jtac";};
							class LT_Role_FTL		{name = "Fire team leader";				value = "ftl";};
							class LT_Role_GREN		{name = "Grenadier";					value = "gren";};
							class LT_Role_COMMS		{name = "Radioman (GM & VN)";			value = "comms";};
							class LT_Role_RIFL		{name = "Rifleman";						value = "rifl";};
							class LT_Role_RIFLAT	{name = "Rifleman (AT)";				value = "riflat";};
							class LT_Role_RIFLAA	{name = "Rifleman (AA)";				value = "riflaa";};
							class LT_Role_DMR		{name = "Marksman (DMR)";				value = "dmr";};
							class LT_Role_AR		{name = "Automatic rifleman";			value = "ar";};
							class LT_Role_AAR		{name = "Assistant automatic rifleman"; value = "aar";};
							class LT_Role_MEDIC		{name = "Medic";						value = "medic";};
							class LT_Role_ENG		{name = "Engineer";						value = "eng";};
							class LT_Role_SNP		{name = "Sniper";						value = "snp";};
							class LT_Role_SPT		{name = "Spotter (DMR)";				value = "spt";};
							class LT_Role_HMG		{name = "Medium Machine Gunner";		value = "mmg";};
							class LT_Role_HAT		{name = "Medium Anti Tank";				value = "mat";};
							class LT_Role_MTRGNR	{name = "Mortar gunner";				value = "mtrgnr";};
							class LT_Role_MTRASS	{name = "Mortar assistant";				value = "mtrass";};
							class LT_Role_VHCO		{name = "Vehicle commander (repair)";	value = "vhco";};
							class LT_Role_VHGU		{name = "Vehicle gunner (repair)";		value = "vhgu";};
							class LT_Role_VHDR		{name = "Vehicle driver (medic)";		value = "vhdr";};
							class LT_Role_PILOT		{name = "Air vehicle pilot (repair)";	value = "pilot";};
							class LT_Role_CREW		{name = "Air vehicle crew (medic)";		value = "crew";};
							class LT_Role_JET		{name = "Air vehicle jet (medic)";		value = "jet";};
							class LT_Role_LVDW		{name = "Lul van de week";				value = "lvdw";};
						};
					};
					class LT_unit_link
					{
						displayName = "Has Navigation";
						tooltip = "Gets navigation items map/gps/bino";
						property = "LT_unit_link_ID";
						control = "Checkbox";
						expression = "_this setVariable ['LT_unit_link',_value,true];";
						condition = "objectBrain + objectControllable"; 
						typeName = "BOOL";
					};
					class LT_unit_items
					{
						displayName = "Has consumables";
						tooltip = "Gets consumables (grenade/smoke/medic)";
						property = "LT_unit_item_ID";
						control = "Checkbox";
						expression = "_this setVariable ['LT_unit_item',_value,true];";
						condition = "objectBrain + objectControllable"; 
						typeName = "BOOL";
					};
					class LT_unit_weapon
					{
						displayName = "Has weapon and ammo";
						tooltip = "Gets default weapon and ammo for the role";
						property = "LT_unit_weapon_ID";
						control = "Checkbox";
						expression = "_this setVariable ['LT_unit_weapon',_value,true];";
						condition = "objectBrain + objectControllable"; 
						typeName = "BOOL";
					};
					class LT_unit_gear
					{
						displayName = "Has role gear";
						tooltip = "Gets role specific gear (medic/eod/at/mmg)";
						property = "LT_unit_gear_ID";
						control = "Checkbox";
						expression = "_this setVariable ['LT_unit_gear',_value,true];";
						condition = "objectBrain + objectControllable"; 
						typeName = "BOOL";
					};
				};
			};
			class LT_Category_Object
			{
				displayName = "Lowlands Tactical: Vehicle settings";
				collapsed = 0;
				class Attributes 
				{
					class LT_veh_side
					{
						displayName = "Select vehicle side";
						tooltip = "Configure the side of vehicle";
						property = "LT_veh_side_ID";
						control = "Combo";
						expression = "_this setVariable ['LT_veh_side',_value,true];";
						defaultValue = "'WEST'";
						condition = "objectVehicle + objectHasInventoryCargo";
						typeName = "STRING";
						class Values
						{
							class LT_Side_0 {name = "BLUEFOR"; value = "WEST"; default = 1;};
							class LT_Side_1 {name = "OPFOR"; value = "EAST";};
							class LT_Side_2 {name = "INDEPENDENT"; value = "GUER";};
						};
					};
					class LT_veh_role
					{
						displayName = "Select cargo type";
						tooltip = "Configure the type of cargo loaded";
						property = "LT_veh_role_ID";
						control = "Combo";
						expression = "_this setVariable ['LT_veh_role',_value,true];";
						defaultValue = "'Custom'";
						condition = "objectVehicle + objectHasInventoryCargo";
						typeName = "STRING";
						class Values
						{
							class LT_Cargo_0 {name = "Custom (via arsenal)"; value = "Custom"; default = 1;};
							class LT_Cargo_1 {name = "Empty"; value = "Empty";};
							class LT_Cargo_2 {name = "Squad Ammocrate"; value = "Crate Squad";};
							class LT_Cargo_3 {name = "Peleton Ammocrate"; value = "Crate Peleton";};
							class LT_Cargo_4 {name = "Small Ammocrate"; value = "Crate Small";};
							class LT_Cargo_5 {name = "Medium Ammocrate"; value = "Crate Medium";};
							class LT_Cargo_6 {name = "Large Ammocrate"; value = "Crate Large";};
							class LT_Cargo_7 {name = "Explosives Crate"; value = "Crate Explosives";};
							class LT_Cargo_8 {name = "Mine Crate"; value = "Crate Mines";};
							class LT_Cargo_9 {name = "Medical Crate"; value = "Crate Medical";};
							class LT_Cargo_10 {name = "Weapons Crate"; value = "Crate Weapons";};
							class LT_Cargo_11 {name = "NVG Crate"; value = "Crate NVG";};
							class LT_Cargo_12 {name = "Communication Crate"; value = "Crate Comms";};
							class LT_Cargo_13 {name = "Aircrew Ammocrate"; value = "Crate Air";};
							class LT_Cargo_14 {name = "UAV Crate"; value = "Crate UAV";};
							class LT_Cargo_15 {name = "Mortar Crate"; value = "Crate Mortar";};
						};
					};
					class LT_veh_respawn
					{
						displayName = "Vehicle respawn";
						tooltip = "Select if the vehicle respawns";
						property = "LT_veh_respawn_ID";
						control = "CheckboxNumber";
						expression = "_this setVariable ['LT_veh_respawn',_value,true];";
						validate = "number";
						defaultValue = 0;
						condition = "objectVehicle";
						typeName = "NUMBER";
					};
					class LT_veh_respawn_delay
					{
						displayName = "Vehicle respawn delay";
						tooltip = "If the vehicle respawns set delay (default 15)";
						property = "LT_veh_respawn_delay_ID";
						control = "Edit";
						expression = "_this setVariable ['LT_veh_respawn_delay',_value,true];";
						validate = "number";
						defaultValue = "15";
						condition = "objectVehicle";
						typeName = "NUMBER";
					};
					
					class LT_veh_respawnPoint
					{
						displayName = "Respawn point for players";
						tooltip = "Players can deploy to this vehicle with 'Deploy to group' (needs a free seat)";
						property = "LT_veh_respawnPoint_ID";
						control = "Checkbox";
						expression = "_this setVariable ['LT_veh_respawnPoint',_value,true];";
						defaultValue = "false";
						condition = "objectVehicle";
						typeName = "BOOL";
					};
					class LT_veh_respawnName
					{
						displayName = "Respawn point name";
						tooltip = "Name in the deploy list (empty = name of the vehicle)";
						property = "LT_veh_respawnName_ID";
						control = "Edit";
						expression = "_this setVariable ['LT_veh_respawnName',_value,true];";
						defaultValue = "''";
						condition = "objectVehicle";
						typeName = "STRING";
					};
					class LT_drone_side
					{
						displayName = "Select drone side";
						tooltip = "Configure the side of drone and AI (ONLY for drones/wil override default side)";
						property = "LT_drone_side_ID";
						control = "Combo";
						expression = "_this setVariable ['LT_drone_side',_value,true];";
						defaultValue = "'WEST'";
						condition = "objectVehicle + objectHasInventoryCargo";
						typeName = "STRING";
						class Values
						{
							class LT_DroneSide_0 {name = "BLUEFOR"; value = "WEST"; default = 1;};
							class LT_DroneSide_1 {name = "OPFOR"; value = "EAST";};
							class LT_DroneSide_2 {name = "INDEPENDENT"; value = "GUER";};
							class LT_DroneSide_3 {name = "CIVILIAN"; value = "CIV";};
						};
					};
				};
			};
		};
	};
	class Mission
	{
		class Scenario
		{
			class AttributeCategories
			{
				class LT_Category_Other
				{
					displayname = "Lowlands Tactical: Scenario Settings";
					collapsed 	= 0;
					class Attributes
					{
						class LT_Loadout;
						class LT_PermaDeath
						{
							displayName = "PermaDeath Scenario";
							tooltip = "Check if this is a PermaDeath scenario";
							property = "LT_PermaDeath_ID";
							control = "CheckboxNumber";
							validate = "number";
							defaultValue = "0";
							typeName = "NUMBER";
						};
					};
				};
			};
		};
	};
};
