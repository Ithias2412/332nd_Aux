class 332nd_Menu_Logo: RscPictureKeepAspect
{
	idc=-1;
	fade=1;
	text=MENU_DATA(logo_ca.paa);
	x=QUOTE(MENU_LEFT);
	y=QUOTE(MENU_TOP);
	w=QUOTE(5.4 * MENU_UNIT * 0.75);
	h=QUOTE(5.4 * MENU_UNIT);
};
class 332nd_Menu_Title: 332nd_Menu_Label
{
	text="THE 332ND";
	font="PuristaBold";
	colorText[]={1,1,1,1};
	sizeEx=QUOTE(3.9 * MENU_UNIT);
	x=QUOTE(MENU_LEFT + 4.6 * MENU_UNIT);
	y=QUOTE(MENU_TOP + 0.1 * MENU_UNIT);
	w=QUOTE(0.34 * SafeZoneW);
	h=QUOTE(3.7 * MENU_UNIT);
};
class 332nd_Menu_Subtitle: 332nd_Menu_Label
{
	text="R A X S H I R   C O M P A N Y";
	colorText[]=MENU_COLOR_ACCENT;
	sizeEx=QUOTE(1 * MENU_UNIT);
	x=QUOTE(MENU_LEFT + 4.7 * MENU_UNIT);
	y=QUOTE(MENU_TOP + 3.75 * MENU_UNIT);
	w=QUOTE(0.34 * SafeZoneW);
	h=QUOTE(1.2 * MENU_UNIT);
};
class 332nd_Menu_Welcome: 332nd_Menu_Label
{
	style=1;
	text="";
	font="PuristaMedium";
	colorText[]=MENU_COLOR_DIM;
	sizeEx=QUOTE(0.9 * MENU_UNIT);
	x=QUOTE(MENU_RIGHT - 0.5 * SafeZoneW);
	y=QUOTE(SafeZoneY + 0.5 * MENU_BAR_TOP - 0.6 * MENU_UNIT);
	w=QUOTE(0.5 * SafeZoneW);
	h=QUOTE(1.2 * MENU_UNIT);
};
class 332nd_Menu_Credit: 332nd_Menu_Label
{
	idc=MENU_IDC_CREDIT;
	style=1;
	shadow=1;
	menuOverlay=1;
	text="";
	font="PuristaMedium";
	colorText[]={1,1,1,0.8};
	sizeEx=QUOTE(0.75 * MENU_UNIT);
	x=QUOTE(MENU_RIGHT - 0.5 * SafeZoneW);
	y=QUOTE(SafeZoneY + SafeZoneH - MENU_BAR_BOTTOM - 1.5 * MENU_UNIT);
	w=QUOTE(0.5 * SafeZoneW);
	h=QUOTE(1.1 * MENU_UNIT);
};
class 332nd_Menu_Marker: 332nd_Menu_Box
{
	idc=MENU_IDC_MARKER;
	fade=1;
	colorBackground[]=MENU_COLOR_ACCENT;
	x=QUOTE(MENU_LEFT);
	y=QUOTE(MENU_NAV_TOP + 0.35 * MENU_UNIT);
	w=QUOTE(0.22 * MENU_UNIT);
	h=QUOTE(1.3 * MENU_UNIT);
};
