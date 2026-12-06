class CfgPatches
{
	class 332nd_LAS
	{
		requiredAddons[] =
		{
			"3AS_Republic_Heli_LAS"
		};
		units[] =
		{
			"332nd_LAS_1",
			"332nd_LAS_1A"
		};
		weapons[] = {};
		requiredVersion = 0.1;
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
		armor = 200;
		armorStructural = 1;
		damageResistance = 0.004;
		explosionShielding = 0.33;
		epeImpulseDamageCoef = 0;
		crewCrashProtection = 0;
		radarTargetSize = 0.2;
		irTargetSize = 0.2;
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
		armor = 200;
		armorStructural = 1;
		damageResistance = 0.004;
		explosionShielding = 0.33;
		epeImpulseDamageCoef = 0;
		crewCrashProtection = 0;
		radarTargetSize = 0.2;
		irTargetSize = 0.2;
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
