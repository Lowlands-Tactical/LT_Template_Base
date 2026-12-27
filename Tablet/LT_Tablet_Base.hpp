// Defines all the base styles of the dialog
class BB_tablet
{
	type = 82;
	idc = 5000;
	model = "\A3\Props_F_Exp_A\Military\Equipment\Tablet_02_F.p3d";
	scale = 0.8;
	direction[] = {0,-1,0};
	up[] = {0,1,-1};
	x = 0.5;
	y = 0.46;
	z = 0.2;
	xBack = 0.5;
	yBack = 0.5;
	zBack = 1.2;
	inBack = 0;
	enableZoom = 1;
	zoomDuration = 0.001;
};
class BB_PictureBase
{
	deletable = 0;
	fade = 0;
	access = 0;
	type = CT_STATIC;
	idc = -1;
	style = ST_PICTURE;
	colorBackground[] = {0,0,0,0};
	colorText[] = {1,1,1,1};
	font = "RobotoCondensed";
	sizeEx = 0;
	lineSpacing = 0;
	text = "";
	fixedWidth = 0;
	shadow = 0;
	x = 0.08;
	y = 0.08;
	w = 0.2;
	h = 0.2;
	tooltipColorText[] = {1,1,1,1};
	tooltipColorBox[] = {1,1,1,1};
	tooltipColorShade[] = {0,0,0,0.65};
};
class BB_TextBase
{
	deletable = 0;
	fade = 0;
	access = 0;
	type = CT_STATIC;
	idc = -1;
	colorBackground[] = {0,0,0,0};
	colorText[] = {1,1,1,1};
	text = "";
	fixedWidth = 0;
	x = 0;
	y = 0;
	h = 0.04;
	w = 0.3;
	style = ST_LEFT;
	shadow = 1;
	colorShadow[] = {0,0,0,0.5};
	font = "RobotoCondensed";
	SizeEx = (((((safezoneW / safezoneH) min 1.2) / 1.2) / 25) * 1);
	linespacing = 1;
	tooltipColorText[] = {1,1,1,1};
	tooltipColorBox[] = {1,1,1,1};
	tooltipColorShade[] = {0,0,0,0.65};
};
class BB_ButtonBase1
{
	type = 1;
	idc = -1;
	x = -0.22;
	y = 0.31;
	w = 0.21;
	h = 0.06;
	style = 0;
	text = "";
	borderSize = 0.01;
	colorBackground[] = {0.302,0.302,0.302,1};
	colorBackgroundActive[] = {0.4,0.4,0.4,1};
	colorBackgroundDisabled[] = {0.2,0.2,0.2,1};
	colorBorder[] = {0.502,0.502,0.502,1};
	colorDisabled[] = {0.2,0.2,0.2,1};
	colorFocused[] = {0.2,0.2,0.2,1};
	colorShadow[] = {0,0,0,1};
	colorText[] = {1,1,1,1};
	font = "RobotoCondensed";
	offsetPressedX = 0.01;
	offsetPressedY = 0.01;
	offsetX = 0.01;
	offsetY = 0.01;
	sizeEx = (((((safezoneW / safezoneH) min 1.2) / 1.2) / 25) * 1);
	soundClick[] = {"\A3\ui_f\data\sound\RscButton\soundClick",0.09,1.0};
	soundEnter[] = {"\A3\ui_f\data\sound\RscButton\soundEnter",0.09,1.0};
	soundEscape[] = {"\A3\ui_f\data\sound\RscButton\soundEscape",0.09,1.0};
	soundPush[] = {"\A3\ui_f\data\sound\RscButton\soundPush",0.09,1.0};
};
class BB_ListBase
{
	type = 5;
	idc = -1;
	x = -0.21999971;
	y = 0.05000009;
	w = 0.20000003;
	h = 0.24000015;
	style = 16;
	colorBackground[] = {0.4,0.4,0.4,1};
	colorDisabled[] = {0.2,0.2,0.2,1};
	colorSelect[] = {0.9,0.9,0.9,1};
	colorText[] = {0.2,0.2,0.2,1};
	font = "RobotoCondensed";
	maxHistoryDelay = 0;
	rowHeight = 0;
	sizeEx = (((((safezoneW / safezoneH) min 1.2) / 1.2) / 25) * 1);
	soundSelect[] = {"\A3\ui_f\data\sound\RscListbox\soundSelect",0.09,1.0};
	class ListScrollBar
	{
		color[] = {1,1,1,1};
		thumb = "\A3\ui_f\data\gui\cfg\scrollbar\thumb_ca.paa";
		arrowFull = "\A3\ui_f\data\gui\cfg\scrollbar\arrowFull_ca.paa";
		arrowEmpty = "\A3\ui_f\data\gui\cfg\scrollbar\arrowEmpty_ca.paa";
		border = "\A3\ui_f\data\gui\cfg\scrollbar\border_ca.paa";
	};
};
class BB_ComboBase
{
	type = 4;
	idc = -1;
	x = -0.22;
	y = 0.00;
	w = 0.21;
	h = 0.03;
	style = 16;
	arrowEmpty = "\A3\ui_f\data\GUI\RscCommon\RscCombo\arrow_combo_ca.paa";
	arrowFull = "\A3\ui_f\data\GUI\RscCommon\RscCombo\arrow_combo_active_ca.paa";
	colorBackground[] = {0.502,0.502,0.502,1};
	colorDisabled[] = {0.2,0.2,0.2,1};
	colorSelect[] = {1,0,0,1};
	colorSelectBackground[] = {0,0,0,1};
	colorText[] = {1,1,1,1};
	font = "RobotoCondensed";
	maxHistoryDelay = 0;
	sizeEx = (((((safezoneW / safezoneH) min 1.2) / 1.2) / 25) * 1);
	soundCollapse[] = {"\A3\ui_f\data\sound\RscCombo\soundCollapse",0.1,1.0};
	soundExpand[] = {"\A3\ui_f\data\sound\RscCombo\soundExpand",0.1,1.0};
	soundSelect[] = {"\A3\ui_f\data\sound\RscCombo\soundSelect",0.1,1.0};
	wholeHeight = 0.3;
	tooltip = "";
	class ComboScrollBar
	{
		color[] = {1,1,1,1};
		thumb = "\A3\ui_f\data\gui\cfg\scrollbar\thumb_ca.paa";
		arrowFull = "\A3\ui_f\data\gui\cfg\scrollbar\arrowFull_ca.paa";
		arrowEmpty = "\A3\ui_f\data\gui\cfg\scrollbar\arrowEmpty_ca.paa";
		border = "\A3\ui_f\data\gui\cfg\scrollbar\border_ca.paa";
	};
};

// Style of the tablet, after the Figcraft design. The classes above are also used by RespawnGroup\LT_RespawnGroup.hpp
// 1 pixel in the design = 1 in these macros, the screen of the tablet is 1173 x 880
#define LT_TX(PX) (0.06 + (PX) * 0.00075)
#define LT_TY(PX) ((PX) * 0.001)
#define LT_TW(PX) ((PX) * 0.00075)
#define LT_TH(PX) ((PX) * 0.001)

class BB_TabPanel : BB_TextBase
{
	shadow = 0;
	colorBackground[] = {0.125,0.141,0.149,1};
	colorText[] = {0.902,0.914,0.91,1};
	sizeEx = 0.03453;
};
class BB_TabHead : BB_TabPanel
{
	h = LT_TH(42);
	colorText[] = {0.671,0.71,0.71,1};
	sizeEx = 0.02789;
};
class BB_TabLabel : BB_TabPanel
{
	colorBackground[] = {0.176,0.2,0.208,1};
};
class BB_TabIcon : BB_PictureBase
{
	colorText[] = {0.671,0.71,0.71,1};
	w = LT_TW(54);
	h = LT_TH(54);
};
class BB_TabButton
{
	type = 16;
	idc = -1;
	style = 0;
	x = 0;
	y = 0;
	w = LT_TW(200);
	h = LT_TH(56);
	default = false;
	text = "";
	tooltip = "";
	animTextureDefault = "#(argb,8,8,3)color(0.176,0.2,0.208,1)";
	animTextureFocused = "#(argb,8,8,3)color(0.176,0.2,0.208,1)";
	animTextureNormal = "#(argb,8,8,3)color(0.176,0.2,0.208,1)";
	animTextureDisabled = "#(argb,8,8,3)color(0.176,0.2,0.208,1)";
	animTextureOver = "#(argb,8,8,3)color(0.255,0.286,0.294,1)";
	animTexturePressed = "#(argb,8,8,3)color(0.255,0.286,0.294,1)";
	color[] = {0.902,0.914,0.91,1};
	color2[] = {0.902,0.914,0.91,1};
	colorFocused[] = {0.902,0.914,0.91,1};
	colorDisabled[] = {0.533,0.576,0.576,1};
	colorBackground[] = {1,1,1,1};
	colorBackground2[] = {1,1,1,1};
	colorBackgroundFocused[] = {1,1,1,1};
	period = 0;
	periodFocus = 0;
	periodOver = 0;
	shadow = 0;
	font = "RobotoCondensed";
	size = 0.03453;
	sizeEx = 0.03453;
	soundClick[] = {"\A3\ui_f\data\sound\RscButtonMenu\soundClick",0.09,1.0};
	soundEnter[] = {"\A3\ui_f\data\sound\RscButtonMenu\soundEnter",0.09,1.0};
	soundEscape[] = {"\A3\ui_f\data\sound\RscButtonMenu\soundEscape",0.09,1.0};
	soundPush[] = {"\A3\ui_f\data\sound\RscButtonMenu\soundPush",0.09,1.0};
	textureNoShortcut = "";
	onButtonClick = "";
	tooltipColorText[] = {0.902,0.914,0.91,1};
	tooltipColorBox[] = {0.255,0.286,0.294,1};
	tooltipColorShade[] = {0.0784,0.0902,0.0941,1};
	class Attributes
	{
		font = "RobotoCondensed";
		color = "#E6E9E8";
		align = "center";
		shadow = "false";
	};
	class HitZone
	{
		top = 0;
		right = 0;
		bottom = 0;
		left = 0;
	};
	class ShortcutPos
	{
		top = 0;
		left = 0;
		w = 0;
		h = 0;
	};
	class TextPos
	{
		left = LT_TW(0);
		top = 0.01074;
		right = LT_TW(0);
		bottom = 0;
	};
};
class BB_TabButtonMain : BB_TabButton
{
	animTextureDefault = "#(argb,8,8,3)color(0.176,0.2,0.208,1)";
	animTextureFocused = "#(argb,8,8,3)color(0.176,0.2,0.208,1)";
	animTextureNormal = "#(argb,8,8,3)color(0.176,0.2,0.208,1)";
	animTextureDisabled = "#(argb,8,8,3)color(0.176,0.2,0.208,1)";
	animTextureOver = "#(argb,8,8,3)color(0.255,0.286,0.294,1)";
	animTexturePressed = "#(argb,8,8,3)color(0.255,0.286,0.294,1)";
	color[] = {1,0.71,0.278,1};
	color2[] = {1,0.71,0.278,1};
	colorFocused[] = {1,0.71,0.278,1};
	colorDisabled[] = {0.533,0.576,0.576,1};
	class Attributes
	{
		font = "RobotoCondensed";
		color = "#FFB547";
		align = "center";
		shadow = "false";
	};
};
class BB_TabButtonOff : BB_TabButton
{
	animTextureDefault = "#(argb,8,8,3)color(0.282,0.196,0.2,1)";
	animTextureFocused = "#(argb,8,8,3)color(0.282,0.196,0.2,1)";
	animTextureNormal = "#(argb,8,8,3)color(0.282,0.196,0.2,1)";
	animTextureDisabled = "#(argb,8,8,3)color(0.176,0.2,0.208,1)";
	animTextureOver = "#(argb,8,8,3)color(0.282,0.196,0.2,1)";
	animTexturePressed = "#(argb,8,8,3)color(0.282,0.196,0.2,1)";
	color[] = {0.929,0.592,0.573,1};
	color2[] = {0.929,0.592,0.573,1};
	colorFocused[] = {0.929,0.592,0.573,1};
	colorDisabled[] = {0.533,0.576,0.576,1};
	class Attributes
	{
		font = "RobotoCondensed";
		color = "#ED9792";
		align = "center";
		shadow = "false";
	};
};
class BB_TabRow : BB_TabButton
{
	h = LT_TH(60);
	animTextureDefault = "#(argb,8,8,3)color(0.149,0.169,0.176,1)";
	animTextureFocused = "#(argb,8,8,3)color(0.149,0.169,0.176,1)";
	animTextureNormal = "#(argb,8,8,3)color(0.149,0.169,0.176,1)";
	animTextureDisabled = "#(argb,8,8,3)color(0.176,0.2,0.208,1)";
	animTextureOver = "#(argb,8,8,3)color(0.255,0.286,0.294,1)";
	animTexturePressed = "#(argb,8,8,3)color(0.255,0.286,0.294,1)";
	class Attributes
	{
		font = "RobotoCondensed";
		color = "#E6E9E8";
		align = "left";
		shadow = "false";
	};
	class ShortcutPos
	{
		left = LT_TW(3);
		top = LT_TH(3);
		w = LT_TW(54);
		h = LT_TH(54);
	};
	class TextPos
	{
		left = LT_TW(60);
		top = 0.01274;
		right = LT_TW(0);
		bottom = 0;
	};
};
class BB_TabRowLabel : BB_TabPanel
{
	h = LT_TH(60);
	colorBackground[] = {0.149,0.169,0.176,1};
};
class BB_TabState : BB_TabButton
{
	w = LT_TW(88);
	h = LT_TH(44);
	class TextPos
	{
		left = LT_TW(0);
		top = 0.004736;
		right = LT_TW(0);
		bottom = 0;
	};
};
class BB_TabStateOn : BB_TabButtonMain
{
	w = LT_TW(88);
	h = LT_TH(44);
	text = "On";
	class TextPos
	{
		left = LT_TW(0);
		top = 0.004736;
		right = LT_TW(0);
		bottom = 0;
	};
};
class BB_TabEdge : BB_TabPanel
{
	colorBackground[] = {0.255,0.286,0.294,1};
};
class BB_TabTile : BB_TabButton
{
	h = LT_TH(98);
	size = 0.03054;
	sizeEx = 0.03054;
	class ShortcutPos
	{
		left = LT_TW(14);
		top = LT_TH(-1);
		w = LT_TW(69);
		h = LT_TH(69);
	};
	class TextPos
	{
		left = 0;
		top = 0.06173;
		right = 0;
		bottom = 0;
	};
};
class BB_TabCheck
{
	type = 77;
	idc = -1;
	style = 0;
	checked = 1;
	x = 0;
	y = 0;
	w = LT_TW(207);
	h = LT_TH(56);
	color[] = {1,1,1,1};
	colorFocused[] = {1,1,1,1};
	colorHover[] = {1,1,1,1};
	colorPressed[] = {1,1,1,1};
	colorDisabled[] = {1,1,1,1};
	colorBackground[] = {1,1,1,0};
	colorBackgroundFocused[] = {1,1,1,0};
	colorBackgroundHover[] = {1,1,1,0.095};
	colorBackgroundPressed[] = {1,1,1,0.095};
	colorBackgroundDisabled[] = {1,1,1,0};
	textureChecked = "\lt_template_base\Tablet\icons\check_on.paa";
	textureUnchecked = "\lt_template_base\Tablet\icons\check_off.paa";
	textureFocusedChecked = "\lt_template_base\Tablet\icons\check_on.paa";
	textureFocusedUnchecked = "\lt_template_base\Tablet\icons\check_off.paa";
	textureHoverChecked = "\lt_template_base\Tablet\icons\check_on.paa";
	textureHoverUnchecked = "\lt_template_base\Tablet\icons\check_off.paa";
	texturePressedChecked = "\lt_template_base\Tablet\icons\check_on.paa";
	texturePressedUnchecked = "\lt_template_base\Tablet\icons\check_off.paa";
	textureDisabledChecked = "\lt_template_base\Tablet\icons\check_on.paa";
	textureDisabledUnchecked = "\lt_template_base\Tablet\icons\check_off.paa";
	tooltip = "";
	tooltipColorText[] = {0.902,0.914,0.91,1};
	tooltipColorBox[] = {0.255,0.286,0.294,1};
	tooltipColorShade[] = {0.0784,0.0902,0.0941,1};
	soundEnter[] = {"",0.1,1};
	soundPush[] = {"",0.1,1};
	soundEscape[] = {"",0.1,1};
	soundClick[] = {"\A3\ui_f\data\sound\RscButtonMenu\soundClick",0.09,1.0};
};
class BB_TabCombo : BB_ComboBase
{
	h = LT_TH(56);
	arrowEmpty = "\lt_template_base\Tablet\icons\chevron_down.paa";
	arrowFull = "\lt_template_base\Tablet\icons\chevron_down.paa";
	colorBackground[] = {0.176,0.2,0.208,1};
	colorDisabled[] = {0.533,0.576,0.576,1};
	colorSelect[] = {0.0784,0.0902,0.0941,1};
	colorSelectBackground[] = {1,0.71,0.278,1};
	colorText[] = {0.902,0.914,0.91,1};
	shadow = 0;
	sizeEx = 0.03453;
	wholeHeight = LT_TH(400);
	class ComboScrollBar
	{
		color[] = {0.533,0.576,0.576,1};
		thumb = "\A3\ui_f\data\gui\cfg\scrollbar\thumb_ca.paa";
		arrowFull = "\A3\ui_f\data\gui\cfg\scrollbar\arrowFull_ca.paa";
		arrowEmpty = "\A3\ui_f\data\gui\cfg\scrollbar\arrowEmpty_ca.paa";
		border = "\A3\ui_f\data\gui\cfg\scrollbar\border_ca.paa";
	};
	tooltipColorText[] = {0.902,0.914,0.91,1};
	tooltipColorBox[] = {0.255,0.286,0.294,1};
	tooltipColorShade[] = {0.0784,0.0902,0.0941,1};
};
class BB_TabList : BB_ListBase
{
	colorBackground[] = {0.125,0.141,0.149,0};
	itemSpacing = LT_TH(2);
	colorDisabled[] = {0.533,0.576,0.576,1};
	colorText[] = {0.902,0.914,0.91,1};
	colorSelect[] = {0.0784,0.0902,0.0941,1};
	colorSelect2[] = {0.0784,0.0902,0.0941,1};
	colorSelectBackground[] = {1,0.71,0.278,1};
	colorSelectBackground2[] = {1,0.71,0.278,1};
	colorPicture[] = {0.671,0.71,0.71,1};
	colorPictureSelected[] = {0.0784,0.0902,0.0941,1};
	colorPictureDisabled[] = {0.533,0.576,0.576,1};
	colorShadow[] = {0.0784,0.0902,0.0941,0};
	period = 0;
	shadow = 0;
	rowHeight = LT_TH(54);
	class ListScrollBar
	{
		color[] = {0.533,0.576,0.576,1};
		thumb = "\A3\ui_f\data\gui\cfg\scrollbar\thumb_ca.paa";
		arrowFull = "\A3\ui_f\data\gui\cfg\scrollbar\arrowFull_ca.paa";
		arrowEmpty = "\A3\ui_f\data\gui\cfg\scrollbar\arrowEmpty_ca.paa";
		border = "\A3\ui_f\data\gui\cfg\scrollbar\border_ca.paa";
	};
	sizeEx = 0.03453;
};

// Row with an icon, a name and an on/off button. LT_fnc_tabletToggle knows the setting by the idc of the button
#define LT_TABLET_TOGGLE(NAME,LABEL,ICON,IDCON,IDCOFF,PX,PY,PW) \
class BB_Text##NAME : BB_TabRowLabel \
{ \
	x = LT_TX(PX); \
	y = LT_TY(PY); \
	w = LT_TW(PW); \
}; \
class BB_Icon##NAME : BB_TabIcon \
{ \
	x = LT_TX(PX + 3); \
	y = LT_TY(PY + 3); \
	text = ICON; \
}; \
class BB_Name##NAME : BB_TabRowLabel \
{ \
	x = LT_TX(PX + 49); \
	y = LT_TY(PY); \
	w = LT_TW(PW - 153); \
	text = LABEL; \
}; \
class BB_Button##NAME##IsOn : BB_TabStateOn \
{ \
	idc = IDCON; \
	x = LT_TX(PX + PW - 96); \
	y = LT_TY(PY + 8); \
	tooltip = "Click to turn off"; \
	onButtonClick = "_this call LT_fnc_tabletToggle"; \
}; \
class BB_Button##NAME##IsOff : BB_TabState \
{ \
	idc = IDCOFF; \
	x = LT_TX(PX + PW - 96); \
	y = LT_TY(PY + 8); \
	text = "Off"; \
	tooltip = "Click to turn on"; \
	onButtonClick = "_this call LT_fnc_tabletToggle"; \
};

// Tablets. The same control has the same idc in every tablet
#include "LT_Tablet.hpp"
#include "LT_Tablet_Advanced.hpp"
#include "LT_Tablet_Crew.hpp"
