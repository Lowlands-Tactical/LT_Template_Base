// Player, object and spawn panels of the advanced and crew tablet, included in class controls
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
			onButtonClick = "[_this select 0, 'resetLoadout'] call LT_fnc_tabletPlayer";
		};
		class BB_ButtonSetValues : BB_TabButtonMain
		{
			idc = 636;
			x = LT_TX(553);
			y = LT_TY(328);
			w = LT_TW(207);
			text = "Set Values";
			tooltip = "Set the values above to the selected player";
			onButtonClick = "[_this select 0, 'setValues'] call LT_fnc_tabletPlayer";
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
			onButtonClick = "_this call LT_fnc_tabletLoadObject";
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
			onButtonClick = "['crate'] call LT_fnc_tabletSpawn";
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
			onButtonClick = "['medic'] call LT_fnc_tabletSpawn";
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
			onButtonClick = "['jtac'] call LT_fnc_tabletSpawn";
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
			onButtonClick = "['radio'] call LT_fnc_tabletSpawn";
			textureNoShortcut = "\lt_template_base\Tablet\icons\radio.paa";
			class ShortcutPos
			{
				left = LT_TW(19);
				top = LT_TH(-1);
				w = LT_TW(69);
				h = LT_TH(69);
			};
		};
