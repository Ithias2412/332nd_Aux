class 332nd_Menu_Nav_Server: 332nd_Menu_Nav
{
	MENU_NAV_ROW(0);
	h=QUOTE(2 * MENU_UNIT);
	text="Join the server";
	font="PuristaBold";
	menuColor[]=MENU_COLOR_ACCENT;
	menuColorHover[]={1,1,1,1};
	menuPulse=1;
	colorText[]=MENU_COLOR_ACCENT;
	sizeEx=QUOTE(1.85 * MENU_UNIT);
	tooltip="Click this button every Friday/Saturday at 8pm EST";
	onButtonClick="(ctrlParent (_this select 0)) call (uiNamespace getVariable 'Aux332_fnc_menuJoin')";
};
class 332nd_Menu_Nav_Discord: 332nd_Menu_Nav
{
	MENU_NAV_ROW(2.2);
	h=QUOTE(1.8 * MENU_UNIT);
	text="Discord";
	font="PuristaBold";
	menuColor[]=MENU_COLOR_DISCORD;
	menuColorHover[]={1,1,1,1};
	colorText[]=MENU_COLOR_DISCORD;
	sizeEx=QUOTE(1.55 * MENU_UNIT);
	tooltip="You should already be in here :)";
	url="https://discord.gg/ztx9A6rUPj";
};
class 332nd_Menu_Nav_Browser: 332nd_Menu_Nav
{
	MENU_NAV_ROW(4.9);
	idc=105;
	text="$STR_A3_RscDisplayMain_GroupMultiplayer_ServerBrowser_text";
};
class 332nd_Menu_Nav_Scenarios: 332nd_Menu_Nav
{
	MENU_NAV_ROW(6.6);
	idc=103;
	text="$STR_A3_RscDisplayMain_ButtonScenarios";
};
class 332nd_Menu_Nav_Campaigns: 332nd_Menu_Nav
{
	MENU_NAV_ROW(8.3);
	idc=101;
	text="$STR_A3_RscDisplayMain_ButtonCampaign";
};
class 332nd_Menu_Nav_Editor: 332nd_Menu_Nav
{
	MENU_NAV_ROW(10);
	idc=142;
	text="$STR_A3_RscDisplayMain_ButtonEditor";
	tooltip="We love our mission builders";
};
class 332nd_Menu_Nav_Arsenal: 332nd_Menu_Nav
{
	MENU_NAV_ROW(12.05);
	text="Ace Arsenal";
	tooltip="Barbie Time";
	onButtonClick="playMission ['', '\z\ace\addons\arsenal\missions\Arsenal.VR']";
};
class 332nd_Menu_Nav_Arsenal332: 332nd_Menu_Nav
{
	MENU_NAV_ROW(13.75);
	text="332nd Arsenal";
	tooltip="Barbie Time x2";
	onButtonClick="playMission ['', configFile >> 'CfgMissions' >> 'Missions' >> '332nd_Arsenal']";
};
