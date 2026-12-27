class BB_LT_Tablet
{
	idd = 500;
	name = "BB_LT_Tablet";
	movingEnable = true;
	enableSimulation = true;
	onLoad = "_this call LT_fnc_tabletLoad";
	class Objects
	{
		class BB_tabletBB : BB_tablet
		{
			idc = 599;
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
		class BB_TabMain : BB_TabLabel
		{
			x = LT_TX(324);
			y = LT_TY(8);
			w = LT_TW(170);
			h = LT_TH(48);
			text = "Main";
			style = ST_CENTER;
		};
		class BB_TabLine : BB_TabEdge
		{
			x = LT_TX(324);
			y = LT_TY(53);
			w = LT_TW(170);
			h = LT_TH(3);
			colorBackground[] = {1,0.71,0.278,1};
		};
		class BB_TabAdvanced : BB_TabState
		{
			idc = 520;
			x = LT_TX(496);
			y = LT_TY(8);
			w = LT_TW(170);
			h = LT_TH(48);
			text = "Advanced";
			onButtonClick = "['advanced'] call LT_fnc_tabletTool";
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
		#include "LT_Tablet_Units.hpp"
		class BB_HeadSupply : BB_TabHead
		{
			x = LT_TX(324);
			y = LT_TY(76);
			w = LT_TW(837);
			text = " SUPPLY DROP";
		};
		class BB_vehEdge : BB_TabEdge
		{
			x = LT_TX(324);
			y = LT_TY(178);
			w = LT_TW(412.5);
			h = LT_TH(180);
		};
		class BB_vehSlot : BB_TabLabel
		{
			x = LT_TX(325);
			y = LT_TY(179);
			w = LT_TW(410.5);
			h = LT_TH(178);
		};
		class BB_vehNoPic : BB_TabIcon
		{
			x = LT_TX(415.2);
			y = LT_TY(152);
			w = LT_TW(230);
			h = LT_TH(230);
			text = "\lt_template_base\Tablet\icons\nopic_vehicle.paa";
			colorText[] = {0.255,0.286,0.294,1};
		};
		class BB_vehPic : BB_TabIcon
		{
			idc = 532;
			x = LT_TX(325);
			y = LT_TY(179);
			w = LT_TW(410.5);
			h = LT_TH(178);
			style = ST_PICTURE + ST_KEEP_ASPECT_RATIO;
			colorText[] = {1,1,1,1};
		};
		class BB_crateEdge : BB_TabEdge
		{
			x = LT_TX(748.5);
			y = LT_TY(178);
			w = LT_TW(412.5);
			h = LT_TH(180);
		};
		class BB_crateSlot : BB_TabLabel
		{
			x = LT_TX(749.5);
			y = LT_TY(179);
			w = LT_TW(410.5);
			h = LT_TH(178);
		};
		class BB_crateNoPic : BB_TabIcon
		{
			x = LT_TX(839.8);
			y = LT_TY(152);
			w = LT_TW(230);
			h = LT_TH(230);
			text = "\lt_template_base\Tablet\icons\nopic_supply.paa";
			colorText[] = {0.255,0.286,0.294,1};
		};
		class BB_cratePic : BB_TabIcon
		{
			idc = 534;
			x = LT_TX(749.5);
			y = LT_TY(179);
			w = LT_TW(410.5);
			h = LT_TH(178);
			style = ST_PICTURE + ST_KEEP_ASPECT_RATIO;
			colorText[] = {1,1,1,1};
		};
		class BB_ButtonDrop : BB_TabButtonMain
		{
			idc = 538;
			x = LT_TX(324);
			y = LT_TY(430);
			w = LT_TW(837);
			text = "Supplydrop";
			tooltip = "Go to map and select airdrop point";
			onButtonClick = "_this call LT_fnc_tabletDrop";
		};
		class BB_ButtonDroping : BB_TabButtonOff
		{
			idc = 539;
			x = LT_TX(324);
			y = LT_TY(430);
			w = LT_TW(837);
			text = "No Supplydrop";
			tooltip = "Supply drop in progress";
			onButtonClick = "['dropBusy'] call LT_fnc_tabletTool";
		};
		class BB_HeadSession : BB_TabHead
		{
			x = LT_TX(324);
			y = LT_TY(498);
			w = LT_TW(325);
			text = " SESSION";
		};
		class BB_PanelSession : BB_TabPanel
		{
			x = LT_TX(324);
			y = LT_TY(542);
			w = LT_TW(325);
			h = LT_TH(326);
		};
		class BB_HeadTools : BB_TabHead
		{
			x = LT_TX(661);
			y = LT_TY(498);
			w = LT_TW(244);
			text = " TOOLS";
		};
		class BB_PanelTools : BB_TabPanel
		{
			x = LT_TX(661);
			y = LT_TY(542);
			w = LT_TW(244);
			h = LT_TH(326);
		};
		class BB_HeadEnd : BB_TabHead
		{
			x = LT_TX(917);
			y = LT_TY(498);
			w = LT_TW(244);
			text = " END MISSION";
		};
		class BB_PanelEnd : BB_TabPanel
		{
			x = LT_TX(917);
			y = LT_TY(542);
			w = LT_TW(244);
			h = LT_TH(326);
		};
		LT_TABLET_TOGGLE(Safety,"Safety","\lt_template_base\Tablet\icons\session.paa",510,511,324,542,325)
		LT_TABLET_TOGGLE(Fatigue,"Fatigue","\lt_template_base\Tablet\icons\players.paa",512,513,324,604,325)
		LT_TABLET_TOGGLE(Hide,"Hide player","\lt_template_base\Tablet\icons\object.paa",515,514,324,666,325)
		LT_TABLET_TOGGLE(Teleport,"Group teleport","\lt_template_base\Tablet\icons\tp_target.paa",517,516,324,728,325)
		class BB_ButtonZeus : BB_TabRow
		{
			idc = 518;
			x = LT_TX(661);
			y = LT_TY(542);
			w = LT_TW(244);
			text = "Zeus";
			tooltip = "Open Zeus";
			onButtonClick = "['zeus'] call LT_fnc_tabletTool";
			textureNoShortcut = "\lt_template_base\Tablet\icons\zeus.paa";
		};
		class BB_ButtonMarkUnits : BB_TabRow
		{
			idc = 519;
			x = LT_TX(661);
			y = LT_TY(604);
			w = LT_TW(244);
			text = "Mark units";
			tooltip = "Mark units on the map";
			onButtonClick = "['markUnits'] call LT_fnc_tabletTool";
			textureNoShortcut = "\lt_template_base\Tablet\icons\mark.paa";
		};
		class BB_ButtonArsenal : BB_TabRow
		{
			idc = 503;
			x = LT_TX(661);
			y = LT_TY(666);
			w = LT_TW(244);
			text = "Arsenal";
			tooltip = "Open Arsenal";
			onButtonClick = "['arsenal'] call LT_fnc_tabletTool";
			textureNoShortcut = "\lt_template_base\Tablet\icons\arsenal.paa";
		};
		class BB_ButtonEnd1 : BB_TabRow
		{
			idc = 521;
			x = LT_TX(917);
			y = LT_TY(542);
			w = LT_TW(244);
			text = "Win";
			tooltip = "End the mission as a win";
			onButtonClick = "[_this select 0, 'end1'] call LT_fnc_tabletEnd";
			textureNoShortcut = "\lt_template_base\Tablet\icons\win.paa";
		};
		class BB_ButtonEnd2 : BB_TabRow
		{
			idc = 522;
			x = LT_TX(917);
			y = LT_TY(604);
			w = LT_TW(244);
			text = "Partial";
			tooltip = "End the mission as a partial win";
			onButtonClick = "[_this select 0, 'end2'] call LT_fnc_tabletEnd";
			textureNoShortcut = "\lt_template_base\Tablet\icons\partial.paa";
		};
		class BB_ButtonEnd3 : BB_TabRow
		{
			idc = 523;
			x = LT_TX(917);
			y = LT_TY(666);
			w = LT_TW(244);
			text = "Fail";
			tooltip = "End the mission as failed";
			onButtonClick = "[_this select 0, 'end3'] call LT_fnc_tabletEnd";
			textureNoShortcut = "\lt_template_base\Tablet\icons\fail.paa";
		};
		class BB_ComboTypeLoadout_3 : BB_TabCombo
		{
			idc = 537;
			x = LT_TX(887.3);
			y = LT_TY(366);
			w = LT_TW(273.7);
			tooltip = "Select loadout (optional)";
			wholeHeight = LT_TH(400);
		};
		class BB_ComboTypeLoadout_2 : BB_TabCombo
		{
			idc = 536;
			x = LT_TX(605.7);
			y = LT_TY(366);
			w = LT_TW(273.7);
			tooltip = "Select loadout (optional)";
			wholeHeight = LT_TH(400);
		};
		class BB_ComboTypeLoadout_1 : BB_TabCombo
		{
			idc = 535;
			x = LT_TX(324);
			y = LT_TY(366);
			w = LT_TW(273.7);
			tooltip = "Select loadout";
			wholeHeight = LT_TH(400);
		};
		class BB_ComboTypeCrate : BB_TabCombo
		{
			idc = 533;
			x = LT_TX(748.5);
			y = LT_TY(120);
			w = LT_TW(412.5);
			tooltip = "Select crate type";
			wholeHeight = LT_TH(400);
		};
		class BB_ComboTypeVeh : BB_TabCombo
		{
			idc = 531;
			x = LT_TX(324);
			y = LT_TY(120);
			w = LT_TW(412.5);
			tooltip = "Select vehicle type";
			wholeHeight = LT_TH(400);
		};
	};
};
