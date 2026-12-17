class CfgPatches
{
	class 332nd_Mission_Helpers
	{
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"cba_main", "cba_xeh", "cba_settings", "ace_common", "ace_interact_menu", "ace_arsenal"};
	};
};

class CfgFunctions
{
	class trd_msn
	{
		class MissionHelpers
		{
			file = "332nd_Aux\Mission_Helpers\functions";
			class settings { preInit = 1; };
			class initServer { postInit = 1; };
			class init { postInit = 1; };
			class zeus { postInit = 1; };
			class get {};
			class applyState {};
			class dynSim {};
			class dynGroupsLocal {};
			class onRespawn {};
		};
	};
};
