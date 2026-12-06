class CfgPatches
{
	class 332nd_LAS
	{
		requiredAddons[] =
		{
			"3AS_Republic_Heli_LAS",
			"3AS_VehicleWeapons"
		};
		units[] =
		{
			"332nd_LAS_1",
			"332nd_LAS_1A"
		};
		weapons[] =
		{
			"332nd_LAS_Energy_Cannons"
		};
		requiredVersion = 0.1;
	};
};

class CfgMagazines
{
	class 3AS_LAS_30mm_MP_shells;
	class 332nd_LAS_Energy_Cell: 3AS_LAS_30mm_MP_shells
	{
		displayName = "[332nd] LAS Energy Cell";
		displayNameShort = "Energy Cell";
		ammo = "332nd_Gas_Level_M1_S";
	};
};

class CfgWeapons
{
	class 3AS_LAS_Energy_Cannons;
	class 332nd_LAS_Energy_Cannons: 3AS_LAS_Energy_Cannons
	{
		displayName = "[332nd] LAS Energy Cannon";
		magazines[] =
		{
			"332nd_LAS_Energy_Cell"
		};
	};
};

class CfgVehicles
{
	class Helicopter;
	class Helicopter_Base_F: Helicopter
	{
		class HitPoints;
	};
	class Helicopter_Base_H: Helicopter_Base_F
	{
		class AnimationSources;
		class HitPoints: HitPoints
		{
			class HitHull;
			class HitFuel;
			class HitAvionics;
			class HitEngine;
			class HitHRotor;
			class HitVRotor;
		};
	};
	class 3AS_LAS_Base_F: Helicopter_Base_H
	{
		class AnimationSources: AnimationSources
		{
			class Muzzle_flash;
		};
		class HitPoints: HitPoints
		{
			class HitHull: HitHull {};
			class HitFuel: HitFuel {};
			class HitAvionics: HitAvionics {};
			class HitEngine: HitEngine {};
			class HitHRotor: HitHRotor {};
			class HitVRotor: HitVRotor {};
		};
	};
	class 3AS_LAS_Transport_Base_F: 3AS_LAS_Base_F
	{
		class AnimationSources: AnimationSources
		{
			class Muzzle_flash: Muzzle_flash {};
		};
		class HitPoints: HitPoints
		{
			class HitHull: HitHull {};
			class HitFuel: HitFuel {};
			class HitAvionics: HitAvionics {};
			class HitEngine: HitEngine {};
			class HitHRotor: HitHRotor {};
			class HitVRotor: HitVRotor {};
		};
	};
	class 3AS_LAS_Z6_Base_F: 3AS_LAS_Base_F
	{
		class AnimationSources: AnimationSources
		{
			class Muzzle_flash: Muzzle_flash {};
		};
		class HitPoints: HitPoints
		{
			class HitHull: HitHull {};
			class HitFuel: HitFuel {};
			class HitAvionics: HitAvionics {};
			class HitEngine: HitEngine {};
			class HitHRotor: HitHRotor {};
			class HitVRotor: HitVRotor {};
		};
	};
	class 3AS_Rep_LAS_F: 3AS_LAS_Transport_Base_F
	{
		class AnimationSources: AnimationSources
		{
			class Muzzle_flash: Muzzle_flash {};
		};
		class HitPoints: HitPoints
		{
			class HitHull: HitHull {};
			class HitFuel: HitFuel {};
			class HitAvionics: HitAvionics {};
			class HitEngine: HitEngine {};
			class HitHRotor: HitHRotor {};
			class HitVRotor: HitVRotor {};
		};
	};
	class 3AS_Rep_LAS_Z6_F: 3AS_LAS_Z6_Base_F
	{
		class AnimationSources: AnimationSources
		{
			class Muzzle_flash: Muzzle_flash {};
		};
		class HitPoints: HitPoints
		{
			class HitHull: HitHull {};
			class HitFuel: HitFuel {};
			class HitAvionics: HitAvionics {};
			class HitEngine: HitEngine {};
			class HitHRotor: HitHRotor {};
			class HitVRotor: HitVRotor {};
		};
	};

	class 332nd_LAS_1: 3AS_Rep_LAS_F
	{
		displayName = "[332nd] LAS-1";
		scope = 2;
		scopeCurator = 2;
		faction = "332nd_Faction";
		hiddenSelectionsTextures[] =
		{
			"332nd_Aux\Aircraft\LAS\Tex\332nd_LAS_Exterior_co.paa",
			"\3AS\3AS_Republic_Heli\LAS\data\3AS_LAS_Interior_co.paa",
			"332nd_Aux\Aircraft\LAS\Tex\332nd_LAS_Wings_co.paa"
		};
		armor = 200;
		armorStructural = 1;
		damageResistance = 0.004;
		explosionShielding = 0.33;
		epeImpulseDamageCoef = 0;
		crewCrashProtection = 0;
		radarTargetSize = 0.2;
		irTargetSize = 0.2;
		weapons[] =
		{
			"332nd_LAS_Energy_Cannons",
			"CMFlareLauncher"
		};
		magazines[] =
		{
			"240Rnd_CMFlare_Chaff_Magazine",
			"240Rnd_CMFlare_Chaff_Magazine",
			"240Rnd_CMFlare_Chaff_Magazine",
			"240Rnd_CMFlare_Chaff_Magazine",
			"332nd_LAS_Energy_Cell",
			"332nd_LAS_Energy_Cell",
			"332nd_LAS_Energy_Cell"
		};
		class AnimationSources: AnimationSources
		{
			class Muzzle_flash: Muzzle_flash
			{
				weapon = "332nd_LAS_Energy_Cannons";
			};
		};
		class HitPoints: HitPoints
		{
			class HitHull: HitHull
			{
				armor = 999;
			};
			class HitFuel: HitFuel
			{
				armor = 1;
				minimalHit = 0.05;
			};
			class HitAvionics: HitAvionics
			{
				armor = 2;
				minimalHit = 0.05;
			};
			class HitEngine: HitEngine
			{
				armor = 999;
				minimalHit = 1;
			};
			class HitHRotor: HitHRotor
			{
				armor = 4;
				minimalHit = 0.09;
				explosionShielding = 2.5;
			};
			class HitVRotor: HitVRotor
			{
				armor = 3;
				minimalHit = 0.05;
				explosionShielding = 6;
			};
		};
	};
	class 332nd_LAS_1A: 3AS_Rep_LAS_Z6_F
	{
		displayName = "[332nd] LAS-1A";
		scope = 2;
		scopeCurator = 2;
		faction = "332nd_Faction";
		hiddenSelectionsTextures[] =
		{
			"332nd_Aux\Aircraft\LAS\Tex\332nd_LAS_Exterior_co.paa",
			"\3AS\3AS_Republic_Heli\LAS\data\3AS_LAS_Interior_co.paa",
			"332nd_Aux\Aircraft\LAS\Tex\332nd_LAS_Wings_co.paa"
		};
		armor = 200;
		armorStructural = 1;
		damageResistance = 0.004;
		explosionShielding = 0.33;
		epeImpulseDamageCoef = 0;
		crewCrashProtection = 0;
		radarTargetSize = 0.2;
		irTargetSize = 0.2;
		weapons[] =
		{
			"332nd_LAS_Energy_Cannons",
			"CMFlareLauncher"
		};
		magazines[] =
		{
			"240Rnd_CMFlare_Chaff_Magazine",
			"240Rnd_CMFlare_Chaff_Magazine",
			"240Rnd_CMFlare_Chaff_Magazine",
			"240Rnd_CMFlare_Chaff_Magazine",
			"332nd_LAS_Energy_Cell",
			"332nd_LAS_Energy_Cell",
			"332nd_LAS_Energy_Cell"
		};
		class AnimationSources: AnimationSources
		{
			class Muzzle_flash: Muzzle_flash
			{
				weapon = "332nd_LAS_Energy_Cannons";
			};
		};
		class HitPoints: HitPoints
		{
			class HitHull: HitHull
			{
				armor = 999;
			};
			class HitFuel: HitFuel
			{
				armor = 1;
				minimalHit = 0.05;
			};
			class HitAvionics: HitAvionics
			{
				armor = 2;
				minimalHit = 0.05;
			};
			class HitEngine: HitEngine
			{
				armor = 999;
				minimalHit = 1;
			};
			class HitHRotor: HitHRotor
			{
				armor = 4;
				minimalHit = 0.09;
				explosionShielding = 2.5;
			};
			class HitVRotor: HitVRotor
			{
				armor = 3;
				minimalHit = 0.05;
				explosionShielding = 6;
			};
		};
	};
};
