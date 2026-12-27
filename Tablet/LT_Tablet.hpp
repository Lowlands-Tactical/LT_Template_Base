class BB_LT_Tablet
{
	idd = 500;
	name = "BB_Dialog v1.0";
	movingEnable = true;
	enableSimulation = true;
	onLoad = "";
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
			idc = 501;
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
		class BB_ButtonClose : BB_TabRow
		{
			idc = 502;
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
			idc = 550;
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
			idc = 505;
			x = LT_TX(13);
			y = LT_TY(769);
			w = LT_TW(95.3);
			text = "Heal";
			tooltip = "Heal the selected player";
			onButtonClick = "'Heal' execVM '\lt_template_base\Tablet\Buttons.sqf'";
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
			idc = 506;
			x = LT_TX(114.3);
			y = LT_TY(769);
			w = LT_TW(95.3);
			text = "TP to me";
			tooltip = "Teleport the selected player to you";
			onButtonClick = "'TPtoMe' execVM '\lt_template_base\Tablet\Buttons.sqf'";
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
			idc = 507;
			x = LT_TX(215.7);
			y = LT_TY(769);
			w = LT_TW(95.3);
			text = "Go to";
			tooltip = "Teleport to the selected player";
			onButtonClick = "'TPtoTarget' execVM '\lt_template_base\Tablet\Buttons.sqf'";
			textureNoShortcut = "\lt_template_base\Tablet\icons\tp_target.paa";
			class ShortcutPos
			{
				left = LT_TW(13.2);
				top = LT_TH(-1);
				w = LT_TW(69);
				h = LT_TH(69);
			};
		};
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
			onButtonClick = "'Drop' execVM '\lt_template_base\Tablet\Buttons.sqf'";
		};
		class BB_ButtonDroping : BB_TabButtonOff
		{
			idc = 539;
			x = LT_TX(324);
			y = LT_TY(430);
			w = LT_TW(837);
			text = "No Supplydrop";
			tooltip = "Supply drop in progress";
			onButtonClick = "'Droping' execVM '\lt_template_base\Tablet\Buttons.sqf'";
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
		class BB_TextSafety : BB_TabRowLabel
		{
			x = LT_TX(324);
			y = LT_TY(542);
			w = LT_TW(325);
		};
		class BB_IconSafety : BB_TabIcon
		{
			x = LT_TX(327);
			y = LT_TY(545);
			text = "\lt_template_base\Tablet\icons\session.paa";
		};
		class BB_NameSafety : BB_TabRowLabel
		{
			x = LT_TX(373);
			y = LT_TY(542);
			w = LT_TW(172);
			text = "Safety";
		};
		class BB_ButtonSafetyIsOn : BB_TabStateOn
		{
			idc = 510;
			x = LT_TX(553);
			y = LT_TY(550);
			tooltip = "Click to turn safety off";
			onButtonClick = "'SafetyOff' execVM '\lt_template_base\Tablet\Buttons.sqf'";
		};
		class BB_ButtonSafetyIsOff : BB_TabState
		{
			idc = 511;
			x = LT_TX(553);
			y = LT_TY(550);
			text = "Off";
			tooltip = "Click to turn safety on";
			onButtonClick = "'SafetyOn' execVM '\lt_template_base\Tablet\Buttons.sqf'";
		};
		class BB_TextFatigue : BB_TabRowLabel
		{
			x = LT_TX(324);
			y = LT_TY(604);
			w = LT_TW(325);
		};
		class BB_IconFatigue : BB_TabIcon
		{
			x = LT_TX(327);
			y = LT_TY(607);
			text = "\lt_template_base\Tablet\icons\players.paa";
		};
		class BB_NameFatigue : BB_TabRowLabel
		{
			x = LT_TX(373);
			y = LT_TY(604);
			w = LT_TW(172);
			text = "Fatigue";
		};
		class BB_ButtonFatigueIsOn : BB_TabStateOn
		{
			idc = 512;
			x = LT_TX(553);
			y = LT_TY(612);
			tooltip = "Click to turn fatigue off";
			onButtonClick = "'FatigueOff' execVM '\lt_template_base\Tablet\Buttons.sqf'";
		};
		class BB_ButtonFatigueIsOff : BB_TabState
		{
			idc = 513;
			x = LT_TX(553);
			y = LT_TY(612);
			text = "Off";
			tooltip = "Click to turn fatigue on";
			onButtonClick = "'FatigueOn' execVM '\lt_template_base\Tablet\Buttons.sqf'";
		};
		class BB_TextHide : BB_TabRowLabel
		{
			x = LT_TX(324);
			y = LT_TY(666);
			w = LT_TW(325);
		};
		class BB_IconHide : BB_TabIcon
		{
			x = LT_TX(327);
			y = LT_TY(669);
			text = "\lt_template_base\Tablet\icons\object.paa";
		};
		class BB_NameHide : BB_TabRowLabel
		{
			x = LT_TX(373);
			y = LT_TY(666);
			w = LT_TW(172);
			text = "Hide player";
		};
		class BB_ButtonHideIsOn : BB_TabStateOn
		{
			idc = 515;
			x = LT_TX(553);
			y = LT_TY(674);
			tooltip = "Click to turn hide player off";
			onButtonClick = "'Unhide' execVM '\lt_template_base\Tablet\Buttons.sqf'";
		};
		class BB_ButtonHideIsOff : BB_TabState
		{
			idc = 514;
			x = LT_TX(553);
			y = LT_TY(674);
			text = "Off";
			tooltip = "Click to turn hide player on";
			onButtonClick = "'Hide' execVM '\lt_template_base\Tablet\Buttons.sqf'";
		};
		class BB_TextTeleport : BB_TabRowLabel
		{
			x = LT_TX(324);
			y = LT_TY(728);
			w = LT_TW(325);
		};
		class BB_IconTeleport : BB_TabIcon
		{
			x = LT_TX(327);
			y = LT_TY(731);
			text = "\lt_template_base\Tablet\icons\tp_target.paa";
		};
		class BB_NameTeleport : BB_TabRowLabel
		{
			x = LT_TX(373);
			y = LT_TY(728);
			w = LT_TW(172);
			text = "Group teleport";
		};
		class BB_ButtonTeleportIsOn : BB_TabStateOn
		{
			idc = 517;
			x = LT_TX(553);
			y = LT_TY(736);
			tooltip = "Click to turn group teleport off";
			onButtonClick = "'GpTpOff' execVM '\lt_template_base\Tablet\Buttons.sqf'";
		};
		class BB_ButtonTeleportIsOff : BB_TabState
		{
			idc = 516;
			x = LT_TX(553);
			y = LT_TY(736);
			text = "Off";
			tooltip = "Click to turn group teleport on";
			onButtonClick = "'GpTpOn' execVM '\lt_template_base\Tablet\Buttons.sqf'";
		};
		class BB_ButtonZeus : BB_TabRow
		{
			idc = 518;
			x = LT_TX(661);
			y = LT_TY(542);
			w = LT_TW(244);
			text = "Zeus";
			tooltip = "Open Zeus";
			onButtonClick = "'Zeus' execVM '\lt_template_base\Tablet\Buttons.sqf'";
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
			onButtonClick = "'MarkUnits' execVM '\lt_template_base\Tablet\Buttons.sqf'";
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
			onButtonClick = "'Arsenal' execVM '\lt_template_base\Tablet\Buttons.sqf'";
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
			onButtonClick = "'End1' execVM '\lt_template_base\Tablet\Buttons.sqf'";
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
			onButtonClick = "'End2' execVM '\lt_template_base\Tablet\Buttons.sqf'";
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
			onButtonClick = "'End3' execVM '\lt_template_base\Tablet\Buttons.sqf'";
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
