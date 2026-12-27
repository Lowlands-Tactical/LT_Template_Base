// Player list with heal and teleport buttons of the main and crew tablet, included in class controls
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
			onButtonClick = "[_this select 0, 'heal'] call LT_fnc_tabletPlayer";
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
			onButtonClick = "[_this select 0, 'toMe'] call LT_fnc_tabletPlayer";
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
			onButtonClick = "[_this select 0, 'goTo'] call LT_fnc_tabletPlayer";
			textureNoShortcut = "\lt_template_base\Tablet\icons\tp_target.paa";
			class ShortcutPos
			{
				left = LT_TW(13.2);
				top = LT_TH(-1);
				w = LT_TW(69);
				h = LT_TH(69);
			};
		};
