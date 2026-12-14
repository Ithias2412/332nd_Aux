class CfgPatches 
{
    class 332nd_CIS_Faction_Vehicles_Shield_Tank
	{
		units[] = 
        {
            "332nd_CIS_Shield_Tank",
			"332nd_CIS_Flamer",
			"332nd_CIS_Defoliator",
			"332nd_CIS_Defoliator_Direct",
        };
		weapons[] = 
        {
            ""
        };
		requiredVersion = 0.100000;
		requiredAddons[] = {"cba_main", "A3_Weapons_F", "3AS_VehicleWeapons", "3AS_CIS_Armor_HeavyAAT", "332nd_CIS_Faction_Vehicles_AAT"};
	};
};

class CfgFunctions
{
	class aux332_ShieldTank
	{
		class ShieldTank
		{
			file = "332nd_Aux\Factions\CIS\Vehicles\Shield_Tank\functions";
			class shieldGun {};
		};
	};
};

class Extended_InitPost_EventHandlers
{
	class 332nd_CIS_Shield_Tank
	{
		class 332nd_Shield_Tank_Gun
		{
			init = "if (!is3DEN) then {(_this select 0) spawn aux332_ShieldTank_fnc_shieldGun};";
		};
	};
};

class CfgAmmo
{
	class 3AS_200mm_AMOS;
	class 332nd_200mm_Direct: 3AS_200mm_AMOS
	{
		artilleryLock = 0;
		indirectHitRange = 12;
		dangerRadiusHit = 60;
		suppressionRadiusHit = 30;
		aiAmmoUsageFlags = "64 + 128";
	};
};

class CfgMagazines
{
	class 3AS_6Rnd_200mm_Mo_shells;
	class 332nd_2Rnd_200mm_Direct: 3AS_6Rnd_200mm_Mo_shells
	{
		displayName = "2Rnd Defoliator Direct Incendiary Shells";
		displayNameShort = "HE-IC Direct";
		displayNameMFDFormat = "HE-IC DIR";
		ammo = "332nd_200mm_Direct";
		count = 2;
	};
};

class CfgWeapons
{
	class CannonCore;
	class cannon_120mm: CannonCore
	{
		class player;
		class close;
		class short;
	};
	class 332nd_Defoliator_Direct_Cannon: cannon_120mm
	{
		scope = 1;
		displayName = "Defoliator Direct Fire";
		magazines[] = {"332nd_2Rnd_200mm_Direct"};
		reloadTime = 20;
		magazineReloadTime = 40;
		modes[] = {"player", "close", "short"};
		class GunParticles
		{
			class Effect1
			{
				effectName = "ArtilleryFired1";
				positionName = "MainCannon_Barrel";
				directionName = "MainCannon_Barrel_Dir";
			};
		};
		class player: player
		{
			sounds[] = {"StandardSound"};
			class StandardSound
			{
				begin1[] = {"A3\Sounds_F\arsenal\weapons_vehicles\cannon_155mm\sochor_155mm_distant", 2.5118864, 1, 1500};
				soundBegin[] = {"begin1", 1};
			};
			reloadTime = 20;
			magazineReloadTime = 40;
		};
		class close: close
		{
			sounds[] = {"StandardSound"};
			class StandardSound
			{
				begin1[] = {"A3\Sounds_F\arsenal\weapons_vehicles\cannon_155mm\sochor_155mm_distant", 2.5118864, 1, 1500};
				soundBegin[] = {"begin1", 1};
			};
			reloadTime = 20;
			magazineReloadTime = 40;
			aiRateOfFire = 20;
			aiRateOfFireDistance = 600;
			minRange = 40;
			minRangeProbab = 0.3;
			midRange = 300;
			midRangeProbab = 0.8;
			maxRange = 800;
			maxRangeProbab = 0.6;
		};
		class short: short
		{
			sounds[] = {"StandardSound"};
			class StandardSound
			{
				begin1[] = {"A3\Sounds_F\arsenal\weapons_vehicles\cannon_155mm\sochor_155mm_distant", 2.5118864, 1, 1500};
				soundBegin[] = {"begin1", 1};
			};
			reloadTime = 20;
			magazineReloadTime = 40;
			aiRateOfFire = 20;
			aiRateOfFireDistance = 1200;
			minRange = 800;
			minRangeProbab = 0.6;
			midRange = 1100;
			midRangeProbab = 0.7;
			maxRange = 1500;
			maxRangeProbab = 0.4;
		};
	};
};

class CfgVehicles
{
	class LandVehicle;
	class Tank: LandVehicle
	{
		class NewTurret;
	};
	class Tank_F: Tank
	{
		class Turrets
		{
			class MainTurret: NewTurret
			{
				class Turrets
				{
					class CommanderOptics;
				};
			};
		};
	};
	class 3AS_Heavy_AAT_Base_F: Tank_F
	{
		class Turrets: Turrets
		{
			class MainTurret: MainTurret
			{
				class Turrets: Turrets
				{
					class CommanderOptics;
				};
			};
		};
	};
	class 3AS_Heavy_AAT_Shield_F: 3AS_Heavy_AAT_Base_F
	{
		class Turrets: Turrets
		{
			class MainTurret: MainTurret
			{
				class Turrets: Turrets
				{
					class CommanderOptics;
				};
			};
		};
	};
	class 3AS_Heavy_AAT_Flamer_F: 3AS_Heavy_AAT_Base_F
	{
		class Turrets: Turrets
		{
			class MainTurret: MainTurret
			{
				class Turrets: Turrets
				{
					class CommanderOptics;
				};
			};
		};
	};
	class 3AS_Heavy_AAT_Defoliator_F: 3AS_Heavy_AAT_Base_F
	{
		class Turrets: Turrets
		{
			class MainTurret: MainTurret
			{
				class Turrets: Turrets
				{
					class CommanderOptics;
				};
			};
		};
	};
	class 332nd_CIS_Shield_Tank: 3AS_Heavy_AAT_Shield_F
	{
		faction="332nd_CIS_Faction";
		editorSubcategory = "EdSubcat_332nd_Heavy_Vics";
		displayName="Shield Tank";
		editorPreview = "";
		armor = 400;
		crew = "332nd_Droid_B1_Crewman";
		class Turrets: Turrets
		{
			class MainTurret: MainTurret
			{
				primaryGunner = 0;
				class Turrets: Turrets
				{
					class CommanderOptics: CommanderOptics
					{
						primaryGunner = 1;
						primaryObserver = 0;
						gunBeg = "z_gun_L_muzzle";
						gunEnd = "z_gun_L_chamber";
						weapons[] = {"332nd_AAT_Repeater", "SmokeLauncher"};
						minTurn = -25;
						maxTurn = 25;
						minElev = -25;
					};
				};
			};
		};
	};
	class 332nd_CIS_Flamer: 3AS_Heavy_AAT_Flamer_F
	{
		faction="332nd_CIS_Faction";
		editorSubcategory = "EdSubcat_332nd_Heavy_Vics";
		displayName="Flamer Tank";
		editorPreview = "";
		armor = 400;
		crew = "332nd_Droid_B1_Crewman";
		class Turrets: Turrets
		{
			class MainTurret: MainTurret
			{
				class Turrets: Turrets
				{
					class CommanderOptics: CommanderOptics
					{
						weapons[] = {"332nd_AAT_Repeater", "SmokeLauncher"};
						minTurn = -25;
						maxTurn = 25;
						minElev = -25;
					};
				};
			};
		};
	};
	class 332nd_CIS_Defoliator: 3AS_Heavy_AAT_Defoliator_F
	{
		faction="332nd_CIS_Faction";
		editorSubcategory = "EdSubcat_332nd_Heavy_Vics";
		displayName="Defoliator Tank";
		editorPreview = "";
		armor = 400;
		crew = "332nd_Droid_B1_Crewman";
		class Turrets: Turrets
		{
			class MainTurret: MainTurret
			{
				class Turrets: Turrets
				{
					class CommanderOptics: CommanderOptics
					{
						gunBeg = "z_gun_L_muzzle";
						gunEnd = "z_gun_L_chamber";
						weapons[] = {"332nd_AAT_Repeater", "SmokeLauncher"};
						minTurn = -25;
						maxTurn = 25;
						minElev = -25;
					};
				};
			};
		};
	};
	class 332nd_CIS_Defoliator_Direct: 332nd_CIS_Defoliator
	{
		displayName = "Defoliator Tank (Direct Fire)";
		artilleryScanner = 0;
		class Turrets: Turrets
		{
			class MainTurret: MainTurret
			{
				weapons[] = {"332nd_Defoliator_Direct_Cannon"};
				magazines[] = {"332nd_2Rnd_200mm_Direct", "332nd_2Rnd_200mm_Direct", "332nd_2Rnd_200mm_Direct", "332nd_2Rnd_200mm_Direct"};
				elevationMode = 0;
				turretInfoType = "RscOptics_MBT_01_gunner";
			};
		};
	};

};
