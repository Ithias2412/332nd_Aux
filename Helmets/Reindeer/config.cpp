class CfgPatches
{
	class 332nd_Helmet_Reindeer
	{
		units[]=
		{
			""
		};
		weapons[]=
		{
			""
		};
		requiredVersion=0.1;
		requiredAddons[]={};
	};
};

class CfgWeapons 
{
	class H_HelmetB;
	class HeadgearItem;
	class 332nd_Helmet_Reindeer: H_HelmetB
	{
		author = "Ithias";
		displayName = "[332nd] Reindeer Head";
		hiddenSelections[] = 
		{
			"camo1"
		};
		hiddenSelectionsTextures[] = 
		{
			"332nd_Aux\Helmets\Reindeer\Tex\Camo1_co.paa",
		};
		model = "332nd_Aux\Helmets\Reindeer\Reindeer_Headgear.p3d";
		//picture = "";
		subItems[] = {};
		class ItemInfo: HeadgearItem
		{
			hiddenSelections[] = 
			{
				"camo1"
			};
			mass = 80;
			uniformModel = "332nd_Aux\Helmets\Reindeer\Reindeer_Headgear.p3d";
		};
	};
};

class CfgVehicles 
{
	
};