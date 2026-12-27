class BB_LT_Tablet_Advanced
{
	idd = 600;
	name = "BB_Dialog v1.0";
	movingEnable = true;
	enableSimulation = true;
	onLoad = "";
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
		class BB_Screen : BB_TabPanel
		{
			x = LT_TX(0);
			y = LT_TY(0);
			w = LT_TW(1173);
			h = LT_TH(880);
			colorBackground[] = {0.0784,0.0902,0.0941,1};
		};
		class BB_Header : BB_TabPanel
		{
			x = LT_TX(0);
			y = LT_TY(0);
			w = LT_TW(1173);
			h = LT_TH(64);
		};
		class BB_Logo : BB_TabIcon
		{
			idc = 601;
			x = LT_TX(12);
			y = LT_TY(8);
			w = LT_TW(48);
			h = LT_TH(48);
			text = "\lt_template_base\logos\lowtac.paa";
			colorText[] = {1,1,1,1};
		};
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
			onButtonClick = "'Switch' execVM '\lt_template_base\Tablet\Buttons.sqf'";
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
		class BB_ButtonClose : BB_TabRow
		{
			idc = 602;
			x = LT_TX(1113);
			y = LT_TY(8);
			w = LT_TW(48);
			h = LT_TH(48);
			tooltip = "Close";
			onButtonClick = "closeDialog 0;";
			textureNoShortcut = "\lt_template_base\Tablet\icons\close.paa";
			animTextureDefault = "#(argb,8,8,3)color(0.125,0.141,0.149,1)";
			animTextureFocused = "#(argb,8,8,3)color(0.125,0.141,0.149,1)";
			animTextureNormal = "#(argb,8,8,3)color(0.125,0.141,0.149,1)";
			animTextureDisabled = "#(argb,8,8,3)color(0.176,0.2,0.208,1)";
			animTextureOver = "#(argb,8,8,3)color(0.255,0.286,0.294,1)";
			animTexturePressed = "#(argb,8,8,3)color(0.255,0.286,0.294,1)";
			class ShortcutPos
			{
				left = 0;
				top = 0;
				w = LT_TW(48);
				h = LT_TH(48);
			};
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
			idc = 650;
			x = LT_TX(9);
			y = LT_TY(76);
			w = LT_TW(306);
			h = LT_TH(792);
		};
		class BB_HeadPlayer : BB_TabHead
		{
			x = LT_TX(324);
			y = LT_TY(76);
			w = LT_TW(448);
			text = " PLAYER";
		};
		class BB_PanelPlayer : BB_TabPanel
		{
			x = LT_TX(324);
			y = LT_TY(118);
			w = LT_TW(448);
			h = LT_TH(278);
		};
		class BB_SlotLink : BB_TabLabel
		{
			x = LT_TX(336);
			y = LT_TY(188);
			w = LT_TW(207);
			h = LT_TH(56);
		};
		class BB_NameLink : BB_TabLabel
		{
			x = LT_TX(387);
			y = LT_TY(188);
			w = LT_TW(155);
			h = LT_TH(56);
			text = "Nav";
		};
		class BB_CheckLink : BB_TabCheck
		{
			idc = 632;
			x = LT_TX(336);
			y = LT_TY(188);
			tooltip = "Navigation items yes/no";
		};
		class BB_SlotItem : BB_TabLabel
		{
			x = LT_TX(553);
			y = LT_TY(188);
			w = LT_TW(207);
			h = LT_TH(56);
		};
		class BB_NameItem : BB_TabLabel
		{
			x = LT_TX(604);
			y = LT_TY(188);
			w = LT_TW(155);
			h = LT_TH(56);
			text = "Items";
		};
		class BB_CheckItem : BB_TabCheck
		{
			idc = 633;
			x = LT_TX(553);
			y = LT_TY(188);
			tooltip = "Role items yes/no";
		};
		class BB_SlotWeapon : BB_TabLabel
		{
			x = LT_TX(336);
			y = LT_TY(254);
			w = LT_TW(207);
			h = LT_TH(56);
		};
		class BB_NameWeapon : BB_TabLabel
		{
			x = LT_TX(387);
			y = LT_TY(254);
			w = LT_TW(155);
			h = LT_TH(56);
			text = "Weapon";
		};
		class BB_CheckWeapon : BB_TabCheck
		{
			idc = 634;
			x = LT_TX(336);
			y = LT_TY(254);
			tooltip = "Weapons yes/no";
		};
		class BB_SlotGear : BB_TabLabel
		{
			x = LT_TX(553);
			y = LT_TY(254);
			w = LT_TW(207);
			h = LT_TH(56);
		};
		class BB_NameGear : BB_TabLabel
		{
			x = LT_TX(604);
			y = LT_TY(254);
			w = LT_TW(155);
			h = LT_TH(56);
			text = "Gear";
		};
		class BB_CheckGear : BB_TabCheck
		{
			idc = 635;
			x = LT_TX(553);
			y = LT_TY(254);
			tooltip = "Role gear yes/no";
		};
		class BB_ButtonPrepPlayer : BB_TabButton
		{
			idc = 637;
			x = LT_TX(336);
			y = LT_TY(328);
			w = LT_TW(207);
			text = "Reset Loadout";
			tooltip = "Rerun prepLoadout for the selected player";
			onButtonClick = "'PrepPlayer' execVM '\lt_template_base\Tablet\Buttons.sqf'";
		};
		class BB_ButtonSetValues : BB_TabButtonMain
		{
			idc = 636;
			x = LT_TX(553);
			y = LT_TY(328);
			w = LT_TW(207);
			text = "Set Values";
			tooltip = "Set the values above to the selected player";
			onButtonClick = "'SetValues' execVM '\lt_template_base\Tablet\Buttons.sqf'";
		};
		class BB_HeadObject : BB_TabHead
		{
			x = LT_TX(324);
			y = LT_TY(408);
			w = LT_TW(448);
			text = " OBJECT";
		};
		class BB_PanelObject : BB_TabPanel
		{
			x = LT_TX(324);
			y = LT_TY(450);
			w = LT_TW(448);
			h = LT_TH(186);
		};
		class BB_TextCrate : BB_TabPanel
		{
			idc = 619;
			x = LT_TX(330);
			y = LT_TY(450);
			w = LT_TW(430);
			h = LT_TH(40);
			sizeEx = 0.03718;
		};
		class BB_ButtonCrate : BB_TabButton
		{
			idc = 622;
			x = LT_TX(336);
			y = LT_TY(564);
			w = LT_TW(424);
			text = "Load Object";
			tooltip = "Load the object above with the selected loadout";
			onButtonClick = "'Loadout' execVM '\lt_template_base\Tablet\Buttons.sqf'";
		};
		class BB_HeadSpawn : BB_TabHead
		{
			x = LT_TX(324);
			y = LT_TY(648);
			w = LT_TW(448);
			text = " SPAWN";
		};
		class BB_PanelSpawn : BB_TabPanel
		{
			x = LT_TX(324);
			y = LT_TY(690);
			w = LT_TW(448);
			h = LT_TH(178);
		};
		class BB_EdgeSpwnCrate : BB_TabEdge
		{
			x = LT_TX(324);
			y = LT_TY(692);
			w = LT_TW(109);
			h = LT_TH(100);
		};
		class BB_ButtonSpwnCrate : BB_TabTile
		{
			idc = 613;
			x = LT_TX(325);
			y = LT_TY(693);
			w = LT_TW(107);
			text = "Crate";
			tooltip = "Spawn a crate";
			onButtonClick = "'CreateCrate' execVM '\lt_template_base\Tablet\Buttons.sqf'";
			textureNoShortcut = "\lt_template_base\Tablet\icons\supply.paa";
			class ShortcutPos
			{
				left = LT_TW(19);
				top = LT_TH(-1);
				w = LT_TW(69);
				h = LT_TH(69);
			};
		};
		class BB_EdgeSpwnMed : BB_TabEdge
		{
			x = LT_TX(437);
			y = LT_TY(692);
			w = LT_TW(109);
			h = LT_TH(100);
		};
		class BB_ButtonSpwnMed : BB_TabTile
		{
			idc = 614;
			x = LT_TX(438);
			y = LT_TY(693);
			w = LT_TW(107);
			text = "Medic";
			tooltip = "Spawn a medic pack";
			onButtonClick = "'MedicPack' execVM '\lt_template_base\Tablet\Buttons.sqf'";
			textureNoShortcut = "\lt_template_base\Tablet\icons\medic.paa";
			class ShortcutPos
			{
				left = LT_TW(19);
				top = LT_TH(-1);
				w = LT_TW(69);
				h = LT_TH(69);
			};
		};
		class BB_EdgeSpwnJTAC : BB_TabEdge
		{
			x = LT_TX(550);
			y = LT_TY(692);
			w = LT_TW(109);
			h = LT_TH(100);
		};
		class BB_ButtonSpwnJTAC : BB_TabTile
		{
			idc = 615;
			x = LT_TX(551);
			y = LT_TY(693);
			w = LT_TW(107);
			text = "JTAC";
			tooltip = "Spawn a JTAC pack";
			onButtonClick = "'JTACPack' execVM '\lt_template_base\Tablet\Buttons.sqf'";
			textureNoShortcut = "\lt_template_base\Tablet\icons\jtac.paa";
			class ShortcutPos
			{
				left = LT_TW(19);
				top = LT_TH(-1);
				w = LT_TW(69);
				h = LT_TH(69);
			};
		};
		class BB_EdgeRadio : BB_TabEdge
		{
			x = LT_TX(663);
			y = LT_TY(692);
			w = LT_TW(109);
			h = LT_TH(100);
		};
		class BB_ButtonRadio : BB_TabTile
		{
			idc = 616;
			x = LT_TX(664);
			y = LT_TY(693);
			w = LT_TW(107);
			text = "Longrange";
			tooltip = "Add a longrange radio to your backpack";
			onButtonClick = "'addLong' execVM '\lt_template_base\Tablet\Buttons.sqf'";
			textureNoShortcut = "\lt_template_base\Tablet\icons\radio.paa";
			class ShortcutPos
			{
				left = LT_TW(19);
				top = LT_TH(-1);
				w = LT_TW(69);
				h = LT_TH(69);
			};
		};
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
			onButtonClick = "'Arsenal' execVM '\lt_template_base\Tablet\Buttons.sqf'";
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
			onButtonClick = "'DebugBriefing' execVM '\lt_template_base\Tablet\Buttons.sqf'";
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
			onButtonClick = "'Briefing' execVM '\lt_template_base\Tablet\Buttons.sqf'";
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
			onButtonClick = "'ZeusModule' execVM '\lt_template_base\Tablet\Buttons.sqf'";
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
			onButtonClick = "'PrepAllPlayers' execVM '\lt_template_base\Tablet\Buttons.sqf'";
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
			onButtonClick = "'PrepVehicle' execVM '\lt_template_base\Tablet\Buttons.sqf'";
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
			onButtonClick = "'DropReset' execVM '\lt_template_base\Tablet\Buttons.sqf'";
			textureNoShortcut = "\lt_template_base\Tablet\icons\reset.paa";
		};
		class BB_ButtonRemoveLVDWFlag : BB_TabRow
		{
			idc = 629;
			x = LT_TX(784);
			y = LT_TY(554);
			w = LT_TW(377);
			text = "Remove LVDW flag";
			tooltip = "Remove the flag from slot LVDW";
			onButtonClick = "'lvdwFlag' execVM '\lt_template_base\Tablet\Buttons.sqf'";
			textureNoShortcut = "\lt_template_base\Tablet\icons\end.paa";
		};
		class BB_ComboCrate : BB_TabCombo
		{
			idc = 621;
			x = LT_TX(496);
			y = LT_TY(498);
			w = LT_TW(264);
			tooltip = "Select loadout to load";
			wholeHeight = LT_TH(370);
		};
		class BB_ComboSide : BB_TabCombo
		{
			idc = 620;
			x = LT_TX(336);
			y = LT_TY(498);
			w = LT_TW(150);
			tooltip = "Select side to load";
			wholeHeight = LT_TH(370);
		};
		class BB_ComboRole : BB_TabCombo
		{
			idc = 631;
			x = LT_TX(336);
			y = LT_TY(122);
			w = LT_TW(424);
			tooltip = "Select role to load";
			wholeHeight = LT_TH(746);
		};
	};
};
