// Background and close button of every tablet, included in class controls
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
