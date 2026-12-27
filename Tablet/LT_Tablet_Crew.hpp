class BB_LT_Tablet_Crew
{
	idd = 700;
	name = "BB_Dialog v1.0";
	movingEnable = true;
	enableSimulation = true;
	onLoad = "";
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
			idc = 701;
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
			text = "Crew";
			sizeEx = 0.04515;
		};
		class BB_ButtonClose : BB_TabRow
		{
			idc = 702;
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
			h = LT_TH(680);
		};
		class BB_ListUnits : BB_TabList
		{
			idc = 750;
			x = LT_TX(9);
			y = LT_TY(76);
			w = LT_TW(306);
			h = LT_TH(680);
		};
		class BB_EdgeHeal : BB_TabEdge
		{
			x = LT_TX(12);
			y = LT_TY(768);
			w = LT_TW(97.3);
			h = LT_TH(100);
		};
		class BB_ButtonHeal : BB_TabTile
		{
			idc = 705;
			x = LT_TX(13);
			y = LT_TY(769);
			w = LT_TW(95.3);
			text = "Heal";
			tooltip = "Heal the selected player";
			onButtonClick = "'HealCrew' execVM '\lt_template_base\Tablet\Buttons.sqf'";
			textureNoShortcut = "\lt_template_base\Tablet\icons\heal.paa";
			class ShortcutPos
			{
				left = LT_TW(13.2);
				top = LT_TH(-1);
				w = LT_TW(69);
				h = LT_TH(69);
			};
		};
		class BB_EdgeTPtoMe : BB_TabEdge
		{
			x = LT_TX(113.3);
			y = LT_TY(768);
			w = LT_TW(97.3);
			h = LT_TH(100);
		};
		class BB_ButtonTPtoMe : BB_TabTile
		{
			idc = 706;
			x = LT_TX(114.3);
			y = LT_TY(769);
			w = LT_TW(95.3);
			text = "TP to me";
			tooltip = "Teleport the selected player to you";
			onButtonClick = "'TPtoMeCrew' execVM '\lt_template_base\Tablet\Buttons.sqf'";
			textureNoShortcut = "\lt_template_base\Tablet\icons\tp_me.paa";
			class ShortcutPos
			{
				left = LT_TW(13.2);
				top = LT_TH(-1);
				w = LT_TW(69);
				h = LT_TH(69);
			};
		};
		class BB_EdgeTPtoTarget : BB_TabEdge
		{
			x = LT_TX(214.7);
			y = LT_TY(768);
			w = LT_TW(97.3);
			h = LT_TH(100);
		};
		class BB_ButtonTPtoTarget : BB_TabTile
		{
			idc = 707;
			x = LT_TX(215.7);
			y = LT_TY(769);
			w = LT_TW(95.3);
			text = "Go to";
			tooltip = "Teleport to the selected player";
			onButtonClick = "'TPtoTargetCrew' execVM '\lt_template_base\Tablet\Buttons.sqf'";
			textureNoShortcut = "\lt_template_base\Tablet\icons\tp_target.paa";
			class ShortcutPos
			{
				left = LT_TW(13.2);
				top = LT_TH(-1);
				w = LT_TW(69);
				h = LT_TH(69);
			};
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
			idc = 753;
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
			idc = 754;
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
			idc = 755;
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
			idc = 756;
			x = LT_TX(553);
			y = LT_TY(254);
			tooltip = "Role gear yes/no";
		};
		class BB_ButtonPrepPlayer : BB_TabButton
		{
			idc = 758;
			x = LT_TX(336);
			y = LT_TY(328);
			w = LT_TW(207);
			text = "Reset Loadout";
			tooltip = "Rerun prepLoadout for the selected player";
			onButtonClick = "'PrepPlayerCrew' execVM '\lt_template_base\Tablet\Buttons.sqf'";
		};
		class BB_ButtonSetValues : BB_TabButtonMain
		{
			idc = 757;
			x = LT_TX(553);
			y = LT_TY(328);
			w = LT_TW(207);
			text = "Set Values";
			tooltip = "Set the values above to the selected player";
			onButtonClick = "'SetValuesCrew' execVM '\lt_template_base\Tablet\Buttons.sqf'";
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
			idc = 721;
			x = LT_TX(330);
			y = LT_TY(450);
			w = LT_TW(430);
			h = LT_TH(40);
			sizeEx = 0.03718;
		};
		class BB_ButtonCrate : BB_TabButton
		{
			idc = 724;
			x = LT_TX(336);
			y = LT_TY(564);
			w = LT_TW(424);
			text = "Load Object";
			tooltip = "Load the object above with the selected loadout";
			onButtonClick = "'LoadoutCrew' execVM '\lt_template_base\Tablet\Buttons.sqf'";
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
			idc = 714;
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
			idc = 715;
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
			idc = 716;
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
			idc = 717;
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
		class BB_ButtonArsenal : BB_TabRow
		{
			idc = 703;
			x = LT_TX(784);
			y = LT_TY(120);
			w = LT_TW(377);
			text = "Arsenal";
			tooltip = "Open Arsenal";
			onButtonClick = "'Arsenal' execVM '\lt_template_base\Tablet\Buttons.sqf'";
			textureNoShortcut = "\lt_template_base\Tablet\icons\arsenal.paa";
		};
		class BB_TextSafety : BB_TabRowLabel
		{
			x = LT_TX(784);
			y = LT_TY(182);
			w = LT_TW(377);
		};
		class BB_IconSafety : BB_TabIcon
		{
			x = LT_TX(787);
			y = LT_TY(185);
			text = "\lt_template_base\Tablet\icons\session.paa";
		};
		class BB_NameSafety : BB_TabRowLabel
		{
			x = LT_TX(833);
			y = LT_TY(182);
			w = LT_TW(224);
			text = "Safety";
		};
		class BB_ButtonSafetyIsOn : BB_TabStateOn
		{
			idc = 710;
			x = LT_TX(1065);
			y = LT_TY(190);
			tooltip = "Click to turn safety off";
			onButtonClick = "'SafetyOffCrew' execVM '\lt_template_base\Tablet\Buttons.sqf'";
		};
		class BB_ButtonSafetyIsOff : BB_TabState
		{
			idc = 711;
			x = LT_TX(1065);
			y = LT_TY(190);
			text = "Off";
			tooltip = "Click to turn safety on";
			onButtonClick = "'SafetyOnCrew' execVM '\lt_template_base\Tablet\Buttons.sqf'";
		};
		class BB_TextFatigue : BB_TabRowLabel
		{
			x = LT_TX(784);
			y = LT_TY(244);
			w = LT_TW(377);
		};
		class BB_IconFatigue : BB_TabIcon
		{
			x = LT_TX(787);
			y = LT_TY(247);
			text = "\lt_template_base\Tablet\icons\players.paa";
		};
		class BB_NameFatigue : BB_TabRowLabel
		{
			x = LT_TX(833);
			y = LT_TY(244);
			w = LT_TW(224);
			text = "Fatigue";
		};
		class BB_ButtonFatigueIsOn : BB_TabStateOn
		{
			idc = 719;
			x = LT_TX(1065);
			y = LT_TY(252);
			tooltip = "Click to turn fatigue off";
			onButtonClick = "'FatigueOff' execVM '\lt_template_base\Tablet\Buttons.sqf'";
		};
		class BB_ButtonFatigueIsOff : BB_TabState
		{
			idc = 720;
			x = LT_TX(1065);
			y = LT_TY(252);
			text = "Off";
			tooltip = "Click to turn fatigue on";
			onButtonClick = "'FatigueOn' execVM '\lt_template_base\Tablet\Buttons.sqf'";
		};
		class BB_TextTeleport : BB_TabRowLabel
		{
			x = LT_TX(784);
			y = LT_TY(306);
			w = LT_TW(377);
		};
		class BB_IconTeleport : BB_TabIcon
		{
			x = LT_TX(787);
			y = LT_TY(309);
			text = "\lt_template_base\Tablet\icons\tp_target.paa";
		};
		class BB_NameTeleport : BB_TabRowLabel
		{
			x = LT_TX(833);
			y = LT_TY(306);
			w = LT_TW(224);
			text = "Group teleport";
		};
		class BB_ButtonTeleportIsOn : BB_TabStateOn
		{
			idc = 713;
			x = LT_TX(1065);
			y = LT_TY(314);
			tooltip = "Click to turn group teleport off";
			onButtonClick = "'GpTpOffCrew' execVM '\lt_template_base\Tablet\Buttons.sqf'";
		};
		class BB_ButtonTeleportIsOff : BB_TabState
		{
			idc = 712;
			x = LT_TX(1065);
			y = LT_TY(314);
			text = "Off";
			tooltip = "Click to turn group teleport on";
			onButtonClick = "'GpTpOnCrew' execVM '\lt_template_base\Tablet\Buttons.sqf'";
		};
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
			onButtonClick = "'End1' execVM '\lt_template_base\Tablet\Buttons.sqf'";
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
			onButtonClick = "'End2' execVM '\lt_template_base\Tablet\Buttons.sqf'";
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
			onButtonClick = "'End3' execVM '\lt_template_base\Tablet\Buttons.sqf'";
			textureNoShortcut = "\lt_template_base\Tablet\icons\fail.paa";
		};
		class BB_ComboCrate : BB_TabCombo
		{
			idc = 723;
			x = LT_TX(496);
			y = LT_TY(498);
			w = LT_TW(264);
			tooltip = "Select loadout to load";
			wholeHeight = LT_TH(370);
		};
		class BB_ComboSide : BB_TabCombo
		{
			idc = 722;
			x = LT_TX(336);
			y = LT_TY(498);
			w = LT_TW(150);
			tooltip = "Select side to load";
			wholeHeight = LT_TH(370);
		};
		class BB_ComboRole : BB_TabCombo
		{
			idc = 752;
			x = LT_TX(336);
			y = LT_TY(122);
			w = LT_TW(424);
			tooltip = "Select role to load";
			wholeHeight = LT_TH(746);
		};
	};
};
