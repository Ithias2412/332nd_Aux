class CfgPatches
{
	class 332nd_Populate_AO
	{
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"cba_main", "cba_xeh", "cba_settings", "cba_ai"};
	};
};

class CfgFunctions
{
	class trd_pop
	{
		class PopulateAO
		{
			file = "332nd_Aux\Populate_AO\functions";
			class settings { preInit = 1; };
			class initServer { postInit = 1; };
			class init { postInit = 1; };
			class zeus { postInit = 1; };
			class pools {};
			class populate {};
			class spawnBatch {};
		};
	};
};

class 332nd_Populate_AO_Pools
{
	class B1
	{
		displayName = "B1 battle droids";
		leaders[] = {"332nd_Droid_B1_Commander"};
		units[] = {"332nd_Droid_B1_Rifleman", "332nd_Droid_B1_Rifleman", "332nd_Droid_B1_Rifleman", "332nd_Droid_B1_Grenadier", "332nd_Droid_B1_AT", "332nd_Droid_B1_Support", "332nd_Droid_B1_Scatterblaster", "332nd_Droid_B1_Shield", "332nd_Droid_B1_Security", "332nd_Droid_B1_Sniper"};
	};
	class B1_B2
	{
		displayName = "B1 and B2 battle droids";
		leaders[] = {"332nd_Droid_B1_Commander"};
		units[] = {"332nd_Droid_B1_Rifleman", "332nd_Droid_B1_Rifleman", "332nd_Droid_B1_Grenadier", "332nd_Droid_B1_AT", "332nd_Droid_B1_Support", "332nd_Droid_B1_AA", "332nd_Droid_B2", "332nd_Droid_B2", "332nd_Droid_B2_Rockets", "332nd_Droid_B2_Flamer"};
	};
	class Heavy
	{
		displayName = "Heavy droids (B2 and BX)";
		leaders[] = {"332nd_Droid_B2"};
		units[] = {"332nd_Droid_B2", "332nd_Droid_B2_Rockets", "332nd_Droid_B2_Flamer", "332nd_Droid_BX_Range", "332nd_Droid_BX_Melee", "332nd_Droid_BX_Shield"};
	};
	class Humans
	{
		displayName = "CIS human troops";
		leaders[] = {"332nd_CIS_Hum_Officer"};
		units[] = {"332nd_CIS_Hum", "332nd_CIS_Hum", "332nd_CIS_Hum", "332nd_CIS_Hum_AT", "332nd_CIS_Hum_AR", "332nd_CIS_Hum_Med"};
	};
};
