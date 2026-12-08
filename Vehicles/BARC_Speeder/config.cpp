class CfgPatches
{
	class 332nd_BARC
	{
		requiredAddons[] = {"3AS_LightVics_Barc","3AS_VehicleWeapons"};
		units[] = 
		{
			"332nd_Barc_Speeder",
			"332nd_Barc_Speeder_Sidecar",
			"332nd_Barc_Speeder_ARF",
			"332nd_Barc_Speeder_Sidecar_ARF"
		};
		weapons[] = {};
	};
};

class CfgMagazines
{
	class 3AS_BARC_Mag;
	class 332nd_BARC_Mag: 3AS_BARC_Mag
	{
		author = "Frankenburg";
		displayName = "[332nd] BARC Energy Cell";
		ammo = "332nd_Gas_Level_S1";
		initSpeed = 800;
	};
};

class CfgWeapons
{
	class 3AS_BARC_Repeater;
	class 3AS_BARC_SideCar_repeater;
	class 332nd_BARC_Repeater: 3AS_BARC_Repeater
	{
		author = "Frankenburg";
		magazines[] = {"332nd_BARC_Mag"};
	};
	class 332nd_BARC_SideCar_Repeater: 3AS_BARC_SideCar_repeater
	{
		author = "Frankenburg";
		magazines[] = {"332nd_BARC_Mag"};
	};
};

class CfgVehicles
{
	class 3AS_Barc_501;
	class 3AS_Barc: 3AS_Barc_501
	{
		class Turrets;
	};
	class 3AS_BarcSideCar: 3AS_Barc
	{
		class Turrets: Turrets
		{
			class MainTurret;
		};
	};
	class 332nd_Barc_Speeder: 3AS_Barc
	{
		crew = "332nd_Rilfeman_DC15C";
		typicalCargo[] = {"332nd_Rilfeman_DC15C"};
		crewVulnerable = 1;
		displayname = "[332nd] BARC Speeder";
		faction = "332nd_Faction";

		ace_cargo_size = 2;
		ace_cargo_canLoad = 1;

		scope = 2;
		side = 1;
		armor = 50; // was 22
		camouflage = 0.6; // was 2
		
		getInRadius = 5; // was 2.5
		acceleration = 50; // was 25
		/*
		antiRollbarForceCoef = 30; // was 24
		antiRollbarForceLimit = 30;
		antiRollbarSpeedMax = 170; // was 70
		antiRollbarSpeedMin = 5; // was 15
		*/
		/* Newest, had issues crossing water
		antiRollbarForceCoef = 100; // was 24
		antiRollbarForceLimit = 100;
		antiRollbarSpeedMax = 100; // was 70
		antiRollbarSpeedMin = 0; // was 15
		maxSpeed = 300; // was 160
		*/
		hiddenSelections[] = 
		{
			"camo",
		};
		hiddenSelectionsTextures[] = 
		{
			"332nd_Aux\Vehicles\BARC_Speeder\tex\332nd_BARC.paa",
		};
		magazines[] = {"332nd_BARC_Mag"};
		weapons[] = {"332nd_BARC_Repeater"};
	};
	class 332nd_Barc_Speeder_Sidecar: 3AS_BarcSideCar
	{
		author = "Frankenburg";
		crew = "332nd_Rilfeman_DC15C";
		typicalCargo[] = {"332nd_Rilfeman_DC15C"};
		crewVulnerable = 1;
		displayname = "[332nd] BARC Speeder (Sidecar)";
		faction = "332nd_Faction";
		ace_cargo_size = 2;
		ace_cargo_canLoad = 1;
		scope = 2;
		scopeCurator = 2;
		side = 1;
		armor = 50;
		camouflage = 0.6;
		getInRadius = 5;
		acceleration = 50;
		hiddenSelections[] =
		{
			"camo",
			"camo2"
		};
		hiddenSelectionsTextures[] =
		{
			"332nd_Aux\Vehicles\BARC_Speeder\tex\332nd_BARC.paa",
			"332nd_Aux\Vehicles\BARC_Speeder\tex\332nd_BARC_Gunner_co.paa"
		};
		magazines[] = {"332nd_BARC_Mag"};
		weapons[] = {"332nd_BARC_Repeater"};
		class Turrets: Turrets
		{
			class MainTurret: MainTurret
			{
				weapons[] = {"332nd_BARC_SideCar_Repeater"};
				magazines[] = {"332nd_BARC_Mag"};
			};
		};
	};
	class 332nd_Barc_Speeder_ARF: 332nd_Barc_Speeder
	{
		author = "Frankenburg";
		displayname = "[332nd] BARC Speeder (ARF)";
		scopeCurator = 2;
		camouflage = 0.2;
		audible = 1;
		irTargetSize = 0.3;
		radarTargetSize = 0.1;
		visualTargetSize = 0.6;
	};
	class 332nd_Barc_Speeder_Sidecar_ARF: 332nd_Barc_Speeder_Sidecar
	{
		author = "Frankenburg";
		displayname = "[332nd] BARC Speeder (ARF, Sidecar)";
		camouflage = 0.2;
		audible = 1;
		irTargetSize = 0.3;
		radarTargetSize = 0.1;
		visualTargetSize = 0.6;
	};
};
