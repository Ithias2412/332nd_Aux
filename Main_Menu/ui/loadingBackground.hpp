class 332nd_Load_Slide: 332nd_Menu_Fill
{
	colorText[]={0.72,0.72,0.72,1};
	text=MENU_DATA(slide_1_co.paa);
	onLoad="(_this select 0) call (uiNamespace getVariable ['Aux332_fnc_loadingSlide',{}])";
};
class 332nd_Load_Vignette: 332nd_Menu_Fill
{
	text=MENU_DATA(vignette_ca.paa);
};
class 332nd_Load_Logo: RscPictureKeepAspect
{
	idc=-1;
	text=MENU_DATA(logo_ca.paa);
	x=QUOTE(MENU_RIGHT - 0.11 * SafeZoneH * 0.75);
	y=QUOTE(SafeZoneY + 0.78 * SafeZoneH);
	w=QUOTE(0.11 * SafeZoneH * 0.75);
	h=QUOTE(0.11 * SafeZoneH);
};
