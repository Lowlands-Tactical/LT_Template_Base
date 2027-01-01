// Head ornament and backpacks of the "Lul van de week" (role lvdw), included in CfgVehicles (Modules\LT_Modules.hpp).
// Ornament: placed and removed by LT_fnc_lvdwOrnament. Old prize helmet of NAF: only the ornament (Lowlands Tactical), with a new base plate and straps
class NonStrategic;
class LT_LVDW_Ornament: NonStrategic
{
	author = "Lowlands Tactical";
	scope = 1;
	scopeCurator = 0;
	displayName = "Lul van de week";
	model = "\lt_template_base\LVDW\lvdw_ornament.p3d";
	icon = "iconObject";
	simulation = "house";
	destrType = "DestructNo";
	armor = 10000;
};

// Backpacks of the role lvdw, one of the two at random (ItemsGear "LVDW" in LT_Template_Gear). They come from NAF_Characters: vanilla models with an own texture, so the template does not need NAF for them
class B_AssaultPack_Base;
class LT_LVDW_DigBag: B_AssaultPack_Base
{
	author = "Lowlands Tactical";
	scope = 2;
	scopeCurator = 2;
	displayName = "Assault Pack (Digbag)";
	picture = "\lt_template_base\LVDW\data\icon_lvdw_digbag_ca.paa";
	hiddenSelectionsTextures[] = {"\lt_template_base\LVDW\data\lvdw_digbag_co.paa"};
	// Matte (fabric) copy of the vanilla rvmat
	hiddenSelectionsMaterials[] = {"\lt_template_base\LVDW\data\lvdw_digbag.rvmat"};
};
class B_Carryall_Base;
class LT_LVDW_BigDigBag: B_Carryall_Base
{
	author = "Lowlands Tactical";
	scope = 2;
	scopeCurator = 2;
	displayName = "Carryall Backpack (BigDigBag)";
	picture = "\lt_template_base\LVDW\data\icon_lvdw_bigdigbag_ca.paa";
	hiddenSelectionsTextures[] = {"\lt_template_base\LVDW\data\lvdw_bigdigbag_co.paa"};
	hiddenSelectionsMaterials[] = {"\lt_template_base\LVDW\data\lvdw_bigdigbag.rvmat"};
};
