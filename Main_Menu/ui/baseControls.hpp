class 332nd_Menu_Fill: RscPicture
{
	idc=-1;
	colorText[]={1,1,1,1};
	x="SafeZoneX";
	y="SafeZoneY - 0.001";
	w="SafeZoneW + 0.001";
	h="SafeZoneH + 0.001";
};
class 332nd_Menu_Box: RscText
{
	idc=-1;
	style=0;
	shadow=0;
	text="";
	colorBackground[]={0,0,0,1};
};
class 332nd_Menu_Label: RscText
{
	idc=-1;
	style=0;
	shadow=0;
	fade=1;
	font="PuristaSemibold";
	colorText[]=MENU_COLOR_TEXT;
	colorBackground[]={0,0,0,0};
};
class 332nd_Menu_Nav: RscButton
{
	idc=-1;
	style=0;
	shadow=0;
	fade=1;
	font="PuristaSemibold";
	menuColor[]=MENU_COLOR_TEXT;
	menuColorHover[]=MENU_COLOR_ACCENT;
	menuNudge=0.5;
	menuPulse=0;
	colorText[]=MENU_COLOR_TEXT;
	colorDisabled[]={1,1,1,0.25};
	colorBackground[]={0,0,0,0};
	colorBackgroundActive[]={0,0,0,0};
	colorBackgroundDisabled[]={0,0,0,0};
	colorFocused[]={0,0,0,0};
	colorShadow[]={0,0,0,0};
	colorBorder[]={0,0,0,0};
	borderSize=0;
	offsetX=0;
	offsetY=0;
	offsetPressedX=0;
	offsetPressedY=0;
	soundEnter[]=MENU_SOUND_HOVER;
	soundClick[]=MENU_SOUND_CLICK;
	soundPush[]=MENU_SOUND_NONE;
	soundEscape[]=MENU_SOUND_NONE;
	sizeEx=QUOTE(1.3 * MENU_UNIT);
	x=QUOTE(MENU_NAV_X);
	w=QUOTE(0.3 * SafeZoneW);
	h=QUOTE(1.7 * MENU_UNIT);
};
class 332nd_Menu_Foot: 332nd_Menu_Nav
{
	font="PuristaMedium";
	menuColor[]=MENU_COLOR_DIM;
	menuNudge=0;
	colorText[]=MENU_COLOR_DIM;
	sizeEx=QUOTE(0.9 * MENU_UNIT);
	x=QUOTE(MENU_LEFT);
	y=QUOTE(MENU_FOOT_TOP);
	w=QUOTE(MENU_FOOT_STEP);
	h=QUOTE(1.2 * MENU_UNIT);
};
