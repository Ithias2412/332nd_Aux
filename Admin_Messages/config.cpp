class CfgPatches
{
	class 332nd_Admin_Messages
	{
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"cba_main", "cba_xeh", "cba_settings", "ace_common", "ace_interact_menu", "A3_UI_F"};
	};
};

class CfgFunctions
{
	class trd_adm
	{
		class AdminMessages
		{
			file = "332nd_Aux\Admin_Messages\functions";
			class settings { preInit = 1; };
			class initServer { postInit = 1; };
			class init { postInit = 1; };
			class zeus { postInit = 1; };
			class isAdmin {};
			class escape {};
			class toAdmin {};
			class toPlayer {};
			class show {};
			class chatPm {};
			class pauseMenu {};
			class pauseSend {};
		};
	};
};

class Extended_DisplayLoad_EventHandlers
{
	class RscDisplayInterrupt
	{
		trd_adm = "_this call trd_adm_fnc_pauseMenu";
	};
	class RscDisplayMPInterrupt
	{
		trd_adm = "_this call trd_adm_fnc_pauseMenu";
	};
};
