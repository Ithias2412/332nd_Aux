class CfgPatches
{
	class 332nd_Alt_Running
	{
		requiredVersion = 1.0;
		requiredAddons[] = {"cba_main"};
		units[] = {};
		weapons[] = {};
	};
};

class Extended_PostInit_EventHandlers
{
	class 332nd_Alt_Running
	{
		init = "call compile preprocessFileLineNumbers '332nd_Aux\Alt_Running\XEH_postInit.sqf'";
	};
};
