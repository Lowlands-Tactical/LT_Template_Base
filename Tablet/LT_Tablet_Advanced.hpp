class BB_LT_Tablet_Advanced
{
	idd = 600;
	name = "BB_LT_Tablet_Advanced";
	movingEnable = true;
	enableSimulation = true;
	onLoad = "_this call LT_fnc_tabletLoad";
	class Objects
	{
		class BB_tabletBB : BB_tablet
		{
			idc = 699;
			moving = 1;
			onLoad = "(_this # 0) ctrlEnable false;";
		};
	};
	class controls
	{
		#include "LT_Tablet_Frame.hpp"
		class BB_Title : BB_TabPanel
		{
			x = LT_TX(64);
			y = LT_TY(4);
			w = LT_TW(230);
			h = LT_TH(56);
			text = "Staff";
			sizeEx = 0.04515;
		};
		class BB_TabMain : BB_TabState
		{
			idc = 605;
			x = LT_TX(324);
			y = LT_TY(8);
			w = LT_TW(170);
			h = LT_TH(48);
			text = "Main";
			onButtonClick = "['main'] call LT_fnc_tabletTool";
			animTextureDefault = "#(argb,8,8,3)color(0.0784,0.0902,0.0941,1)";
			animTextureFocused = "#(argb,8,8,3)color(0.0784,0.0902,0.0941,1)";
			animTextureNormal = "#(argb,8,8,3)color(0.0784,0.0902,0.0941,1)";
			animTextureDisabled = "#(argb,8,8,3)color(0.176,0.2,0.208,1)";
			animTextureOver = "#(argb,8,8,3)color(0.255,0.286,0.294,1)";
			animTexturePressed = "#(argb,8,8,3)color(0.255,0.286,0.294,1)";
			class TextPos
			{
				left = LT_TW(0);
				top = 0.006736;
				right = LT_TW(0);
				bottom = 0;
			};
		};
		class BB_TabAdvanced : BB_TabLabel
		{
			x = LT_TX(496);
			y = LT_TY(8);
			w = LT_TW(170);
			h = LT_TH(48);
			text = "Advanced";
			style = ST_CENTER;
		};
		class BB_TabLine : BB_TabEdge
		{
			x = LT_TX(496);
			y = LT_TY(53);
			w = LT_TW(170);
			h = LT_TH(3);
			colorBackground[] = {1,0.71,0.278,1};
		};
		class BB_PanelUnits : BB_TabPanel
		{
			x = LT_TX(12);
			y = LT_TY(76);
			w = LT_TW(300);
			h = LT_TH(792);
		};
		class BB_ListUnits : BB_TabList
		{
			idc = 550;
			x = LT_TX(9);
			y = LT_TY(76);
			w = LT_TW(306);
			h = LT_TH(792);
		};
		#include "LT_Tablet_Player.hpp"
		class BB_HeadTools : BB_TabHead
		{
			x = LT_TX(784);
			y = LT_TY(76);
			w = LT_TW(377);
			text = " TOOLS";
		};
		class BB_PanelTools : BB_TabPanel
		{
			x = LT_TX(784);
			y = LT_TY(120);
			w = LT_TW(377);
			h = LT_TH(748);
		};
		class BB_ButtonArsenal : BB_TabRow
		{
			idc = 603;
			x = LT_TX(784);
			y = LT_TY(120);
			w = LT_TW(377);
			text = "Arsenal";
			tooltip = "Open Arsenal";
			onButtonClick = "['arsenal'] call LT_fnc_tabletTool";
			textureNoShortcut = "\lt_template_base\Tablet\icons\arsenal.paa";
		};
		class BB_ButtonAddRemoveDebug : BB_TabRow
		{
			idc = 623;
			x = LT_TX(784);
			y = LT_TY(182);
			w = LT_TW(377);
			text = "Debug triggers";
			tooltip = "Add or remove debug triggers and briefing";
			onButtonClick = "['debugBriefing'] call LT_fnc_tabletTool";
			textureNoShortcut = "\lt_template_base\Tablet\icons\tools.paa";
		};
		class BB_ButtonBriefing : BB_TabRow
		{
			idc = 624;
			x = LT_TX(784);
			y = LT_TY(244);
			w = LT_TW(377);
			text = "Admin briefing";
			tooltip = "Add the admin briefing again";
			onButtonClick = "['briefing'] call LT_fnc_tabletTool";
			textureNoShortcut = "\lt_template_base\Tablet\icons\briefing.paa";
		};
		class BB_ButtonZeusMod : BB_TabRow
		{
			idc = 625;
			x = LT_TX(784);
			y = LT_TY(306);
			w = LT_TW(377);
			text = "Zeus modules";
			tooltip = "Add the zeus modules to staff again";
			onButtonClick = "['zeusModule'] call LT_fnc_tabletTool";
			textureNoShortcut = "\lt_template_base\Tablet\icons\zeus.paa";
		};
		class BB_ButtonPrep : BB_TabRow
		{
			idc = 626;
			x = LT_TX(784);
			y = LT_TY(368);
			w = LT_TW(377);
			text = "Prep players";
			tooltip = "Rerun prepLoadout for all players";
			onButtonClick = "['prepPlayers'] call LT_fnc_tabletTool";
			textureNoShortcut = "\lt_template_base\Tablet\icons\loadout.paa";
		};
		class BB_ButtonPrepAll : BB_TabRow
		{
			idc = 627;
			x = LT_TX(784);
			y = LT_TY(430);
			w = LT_TW(377);
			text = "Prep vehicles";
			tooltip = "Rerun prepLoadout for all vehicles and boxes";
			onButtonClick = "['prepVehicles'] call LT_fnc_tabletTool";
			textureNoShortcut = "\lt_template_base\Tablet\icons\vehicle.paa";
		};
		class BB_ButtonDropReset : BB_TabRow
		{
			idc = 628;
			x = LT_TX(784);
			y = LT_TY(492);
			w = LT_TW(377);
			text = "Reset supply drop";
			tooltip = "Reset the supply drop in case of an unexpected error";
			onButtonClick = "['dropReset'] call LT_fnc_tabletTool";
			textureNoShortcut = "\lt_template_base\Tablet\icons\reset.paa";
		};
		class BB_ButtonRemoveLVDWFlag : BB_TabRow
		{
			idc = 629;
			x = LT_TX(784);
			y = LT_TY(554);
			w = LT_TW(377);
			text = "Remove LVDW";
			tooltip = "Remove the flag and the head ornament of the LVDW";
			onButtonClick = "['lvdwFlag'] call LT_fnc_tabletTool";
			textureNoShortcut = "\lt_template_base\Tablet\icons\end.paa";
		};
		#include "LT_Tablet_Combos.hpp"
	};
};
