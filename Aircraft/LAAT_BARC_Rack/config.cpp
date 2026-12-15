class CfgPatches
{
	class 332nd_LAAT_BARC_Rack
	{
		name = "332nd LAAT/i BARC Rack";
		author = "Frankenburg";
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] =
		{
			"332nd_LAAT",
			"332nd_BARC",
			"ace_interact_menu",
			"cba_main"
		};
	};
};

class CfgFunctions
{
	class trd_BarcRack
	{
		class BarcRack
		{
			file = "332nd_Aux\Aircraft\LAAT_BARC_Rack\functions";
			class init
			{
				postInit = 1;
			};
			class nearestBarc {};
			class slots {};
			class canLoad {};
			class load {};
			class nearestAtrt {};
			class canLoadAtrt {};
			class loadAtrt {};
			class watchLaat {};
			class face {};
			class protect {};
			class setProtected {};
			class canUnload {};
			class unload {};
		};
	};
};
