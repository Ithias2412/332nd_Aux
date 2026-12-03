class 332nd_Menu_Curtain: 332nd_Menu_Box
{
	idc=MENU_IDC_CURTAIN;
	x="SafeZoneX";
	y="SafeZoneY";
	w="SafeZoneW";
	h="SafeZoneH";
};
class 332nd_Menu_Connecting: 332nd_Menu_Label
{
	idc=MENU_IDC_CONNECTING;
	style=2;
	menuOverlay=1;
	text="";
	font="PuristaBold";
	colorText[]=MENU_COLOR_ACCENT;
	sizeEx=QUOTE(1.8 * MENU_UNIT);
	x="SafeZoneX";
	y=QUOTE(SafeZoneY + 0.5 * SafeZoneH - 1.1 * MENU_UNIT);
	w="SafeZoneW";
	h=QUOTE(2.2 * MENU_UNIT);
};
class 332nd_Menu_Boot: 332nd_Menu_Box
{
	colorBackground[]={0,0,0,0};
	x=0;
	y=0;
	w=0;
	h=0;
	onLoad="_this call (uiNamespace getVariable 'Aux332_fnc_menuInit')";
	onDestroy="_this call (uiNamespace getVariable 'Aux332_fnc_menuClose')";
};
