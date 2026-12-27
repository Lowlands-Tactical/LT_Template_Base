class BB_LT_Tablet_Crew
{
	idd = 700;
	name = "BB_LT_Tablet_Crew";
	movingEnable = true;
	enableSimulation = true;
	onLoad = "_this call LT_fnc_tabletLoad";
	class Objects
	{
		class BB_tabletBB : BB_tablet
		{
			idc = 799;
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
			text = "Crew";
			sizeEx = 0.04515;
		};
		#include "LT_Tablet_Units.hpp"
		#include "LT_Tablet_Player.hpp"
		class BB_HeadTools : BB_TabHead
		{
			x = LT_TX(784);
			y = LT_TY(76);
			w = LT_TW(377);
			text = " TOOLS";
		};
		class BB_ButtonArsenal : BB_TabRow
		{
			idc = 703;
			x = LT_TX(784);
			y = LT_TY(120);
			w = LT_TW(377);
			text = "Arsenal";
			tooltip = "Open Arsenal";
			onButtonClick = "['arsenal'] call LT_fnc_tabletTool";
			textureNoShortcut = "\lt_template_base\Tablet\icons\arsenal.paa";
		};
		LT_TABLET_TOGGLE(Safety,"Safety","\lt_template_base\Tablet\icons\session.paa",510,511,784,182,377)
		LT_TABLET_TOGGLE(Fatigue,"Fatigue","\lt_template_base\Tablet\icons\players.paa",512,513,784,244,377)
		LT_TABLET_TOGGLE(Teleport,"Group teleport","\lt_template_base\Tablet\icons\tp_target.paa",517,516,784,306,377)
		class BB_HeadEnd : BB_TabHead
		{
			x = LT_TX(784);
			y = LT_TY(378);
			w = LT_TW(377);
			text = " END MISSION";
		};
		class BB_PanelEnd : BB_TabPanel
		{
			x = LT_TX(784);
			y = LT_TY(422);
			w = LT_TW(377);
			h = LT_TH(446);
		};
		class BB_ButtonEnd1 : BB_TabRow
		{
			idc = 725;
			x = LT_TX(784);
			y = LT_TY(422);
			w = LT_TW(377);
			text = "Win";
			tooltip = "End the mission as a win";
			onButtonClick = "[_this select 0, 'end1'] call LT_fnc_tabletEnd";
			textureNoShortcut = "\lt_template_base\Tablet\icons\win.paa";
		};
		class BB_ButtonEnd2 : BB_TabRow
		{
			idc = 726;
			x = LT_TX(784);
			y = LT_TY(484);
			w = LT_TW(377);
			text = "Partial";
			tooltip = "End the mission as a partial win";
			onButtonClick = "[_this select 0, 'end2'] call LT_fnc_tabletEnd";
			textureNoShortcut = "\lt_template_base\Tablet\icons\partial.paa";
		};
		class BB_ButtonEnd3 : BB_TabRow
		{
			idc = 727;
			x = LT_TX(784);
			y = LT_TY(546);
			w = LT_TW(377);
			text = "Fail";
			tooltip = "End the mission as failed";
			onButtonClick = "[_this select 0, 'end3'] call LT_fnc_tabletEnd";
			textureNoShortcut = "\lt_template_base\Tablet\icons\fail.paa";
		};
		#include "LT_Tablet_Combos.hpp"
	};
};
