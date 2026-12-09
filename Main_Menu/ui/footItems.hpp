class 332nd_Menu_Foot_Video: 332nd_Menu_Foot
{
	MENU_FOOT_COL(0);
	idc=301;
	text="$STR_A3_RscDisplayMain_ButtonVideo";
};
class 332nd_Menu_Foot_Audio: 332nd_Menu_Foot
{
	MENU_FOOT_COL(1);
	idc=302;
	text="$STR_A3_RscDisplayMain_ButtonAudio";
};
class 332nd_Menu_Foot_Controls: 332nd_Menu_Foot
{
	MENU_FOOT_COL(2);
	idc=303;
	text="$STR_A3_RscDisplayMain_ButtonControls";
};
class 332nd_Menu_Foot_Game: 332nd_Menu_Foot
{
	MENU_FOOT_COL(3);
	idc=307;
	text="$STR_A3_RscDisplayMain_ButtonGame";
};
class 332nd_Menu_Foot_Expansions: 332nd_Menu_Foot
{
	MENU_FOOT_COL(4);
	idc=140;
	text="$STR_A3_RscDisplayMain_ButtonExpansions";
};
class 332nd_Menu_Foot_Profile: 332nd_Menu_Foot
{
	MENU_FOOT_COL(5);
	idc=109;
	text="Profile";
};
class 332nd_Menu_Foot_Exit: 332nd_Menu_Foot
{
	idc=106;
	alignRight=1;
	text="Exit";
	x=QUOTE(MENU_RIGHT - MENU_FOOT_STEP);
};
class 332nd_Menu_Foot_Music: 332nd_Menu_Foot
{
	alignRight=1;
	text="Music: on";
	layoutText="Music: off";
	x=QUOTE(MENU_RIGHT - 2 * MENU_FOOT_STEP);
	onButtonClick="(ctrlParent (_this select 0)) call (uiNamespace getVariable 'Aux332_fnc_menuMute')";
};
