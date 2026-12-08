class CfgPatches
{
	class 332nd_ATRT
	{
		author = "Frankenburg";
		units[] =
		{
			"332nd_ATRT"
		};
		weapons[] =
		{
			"332nd_ATRT_Cfg_Weapons",
			"332nd_ATRT_Weapon"
		};
		requiredVersion = 0.1;
		requiredAddons[] =
		{
			"ls_vehicles_atrt",
			"ls_weapons_atrt",
			"332nd_Ammo",
			"332nd_Faction_Config",
			"332nd_Faction_Infantry"
		};
	};
};

class CfgWeapons
{
	class ls_uniform_base;
	class ls_uniform_atrt: ls_uniform_base
	{
		class ItemInfo;
	};
	class 332nd_ATRT_Cfg_Weapons: ls_uniform_atrt
	{
		author = "Frankenburg";
		scope = 1;
		displayName = "[332nd] AT-RT";
		class ItemInfo: ItemInfo
		{
			uniformClass = "332nd_ATRT";
			containerClass = "Supply80";
			mass = 100;
		};
	};
	class ls_weapon_atrt_laserCannon;
	class 332nd_ATRT_Weapon: ls_weapon_atrt_laserCannon
	{
		author = "Frankenburg";
		scope = 1;
		baseWeapon = "332nd_ATRT_Weapon";
		displayName = "AT-RT Laser Cannon";
		magazines[] =
		{
			"332nd_ATRT_Mag"
		};
		magazineWell[] = {};
	};
};

class CfgMagazines
{
	class 332nd_Base_Mag;
	class 332nd_ATRT_Mag: 332nd_Base_Mag
	{
		author = "Frankenburg";
		ammo = "332nd_Gas_Level_M2";
		count = 100;
		displayname = "[332nd] ATRT 100 Round Energy Cell";
		mass = 1;
		scope = 2;
	};
};

class CfgVehicles
{
	class ls_vehicle_atrt;
	class 332nd_ATRT: ls_vehicle_atrt
	{
		displayName = "[332nd] AT-RT";
		scope = 2;
		scopeCurator = 2;
		author = "Frankenburg";
		ls_crew = "332nd_Rilfeman_DC15C";
		faction = "332nd_Faction";
		editorSubcategory = "ls_edsubcat_walkers";
		uniformClass = "332nd_ATRT_Cfg_Weapons";
		nakedUniform = "332nd_ATRT_Cfg_Weapons";
		hiddenSelections[] = {"camo1", "camo2", "camo3", "camo4"};
		hiddenSelectionsTextures[] =
		{
			"\332nd_Aux\Vehicles\ATRT\Tex\camo1_co.paa",
			"\ls\core\addons\vehicles_atrt\data\camo2_co.paa",
			"\ls\core\addons\vehicles_atrt\data\camo3_co.paa",
			"\332nd_Aux\Vehicles\ATRT\Tex\camo4_co.paa"
		};
		weapons[] =
		{
			"332nd_ATRT_Weapon"
		};
		respawnWeapons[] =
		{
			"332nd_ATRT_Weapon"
		};
		magazines[] =
		{
			"332nd_ATRT_Mag",
			"332nd_ATRT_Mag",
			"332nd_ATRT_Mag",
			"332nd_ATRT_Mag"
		};
		respawnMagazines[] =
		{
			"332nd_ATRT_Mag",
			"332nd_ATRT_Mag",
			"332nd_ATRT_Mag",
			"332nd_ATRT_Mag"
		};
	};
};
