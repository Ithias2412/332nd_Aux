class 332nd_Egg_LogoHit: 332nd_Menu_Nav
{
	fade=0;
	text="";
	menuNudge=0;
	soundEnter[]=MENU_SOUND_NONE;
	x=QUOTE(MENU_LEFT);
	y=QUOTE(MENU_TOP);
	w=QUOTE(5.4 * MENU_UNIT * 0.75);
	h=QUOTE(5.4 * MENU_UNIT);
	action="(findDisplay 0) call (uiNamespace getVariable 'Aux332_fnc_eggClick')";
	onButtonClick="(ctrlParent (_this select 0)) call (uiNamespace getVariable 'Aux332_fnc_eggClick')";
};
