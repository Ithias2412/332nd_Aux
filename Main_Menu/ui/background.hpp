class 332nd_Menu_Slides: RscControlsGroupNoScrollbars
{
	idc=MENU_IDC_SLIDES;
	x="SafeZoneX";
	y="SafeZoneY";
	w="SafeZoneW";
	h="SafeZoneH";
	class controls
	{
		class 332nd_Menu_SlideBottom: 332nd_Menu_Fill
		{
			idc=MENU_IDC_SLIDE_BOTTOM;
			x=0;
			y=0;
			w="SafeZoneW";
			h="SafeZoneH";
			text=MENU_DATA(slide_1_co.paa);
		};
		class 332nd_Menu_SlideTop: 332nd_Menu_SlideBottom
		{
			idc=MENU_IDC_SLIDE_TOP;
			fade=1;
			text=MENU_DATA(slide_2_co.paa);
		};
	};
};
class 332nd_Menu_Vignette: 332nd_Menu_Fill
{
	text=MENU_DATA(vignette_ca.paa);
};
class 332nd_Menu_ShadeLeft: 332nd_Menu_Fill
{
	idc=MENU_IDC_SHADE;
	text=MENU_DATA(shade_left_ca.paa);
	w="0.66 * SafeZoneW";
};
class 332nd_Menu_BarTop: 332nd_Menu_Box
{
	idc=MENU_IDC_BAR_TOP;
	x="SafeZoneX";
	y="SafeZoneY";
	w="SafeZoneW";
	h=QUOTE(MENU_BAR_TOP);
};
class 332nd_Menu_BarBottom: 332nd_Menu_Box
{
	idc=MENU_IDC_BAR_BOTTOM;
	x="SafeZoneX";
	y=QUOTE(SafeZoneY + SafeZoneH - MENU_BAR_BOTTOM);
	w="SafeZoneW";
	h=QUOTE(MENU_BAR_BOTTOM + 0.001);
};
