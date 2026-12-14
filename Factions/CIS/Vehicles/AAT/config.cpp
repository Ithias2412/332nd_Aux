class CfgPatches 
{
    class 332nd_CIS_Faction_Vehicles_AAT
	{
		units[] = 
        {
            "332nd_CIS_AAT",
            "332nd_CIS_AAT_Heavy",
        };
		weapons[] = 
        {
            "332nd_AAT_Repeater"
        };
		requiredVersion = 0.100000;
		requiredAddons[] = {"3AS_AAT", "3AS_VehicleWeapons"};
	};
};

class CfgWeapons
{
	class LMG_RCWS;
	class 3AS_AAT_Repeater: LMG_RCWS
	{
		class manual;
		class close;
		class short;
		class medium;
		class far;
	};
	class 332nd_AAT_Repeater: 3AS_AAT_Repeater
	{
		displayName = "AAT Repeater";
		class manual: manual {};
		class close: close
		{
			burst = 25;
			burstRangeMax = 50;
			aiBurstTerminable = 1;
			aiRateOfFire = 0.1;
			aiRateOfFireDispersion = 0.2;
			aiRateOfFireDistance = 50;
			minRange = 0;
			minRangeProbab = 0.95;
			midRange = 25;
			midRangeProbab = 0.95;
			maxRange = 50;
			maxRangeProbab = 0.9;
		};
		class short: short
		{
			burst = 10;
			burstRangeMax = 16;
			aiRateOfFire = 0.5;
			aiRateOfFireDispersion = 0.5;
			aiRateOfFireDistance = 300;
			minRange = 50;
			minRangeProbab = 0.85;
			midRange = 150;
			midRangeProbab = 0.85;
			maxRange = 300;
			maxRangeProbab = 0.6;
		};
		class medium: medium
		{
			burst = 8;
			burstRangeMax = 12;
			aiRateOfFire = 1;
			aiRateOfFireDispersion = 1;
			aiRateOfFireDistance = 600;
			minRange = 300;
			minRangeProbab = 0.7;
			midRange = 600;
			midRangeProbab = 0.7;
			maxRange = 800;
			maxRangeProbab = 0.4;
		};
		class far: far
		{
			burst = 6;
			burstRangeMax = 10;
			aiRateOfFire = 1.5;
			aiRateOfFireDispersion = 1;
			aiRateOfFireDistance = 1000;
			minRange = 800;
			minRangeProbab = 0.6;
			midRange = 1000;
			midRangeProbab = 0.5;
			maxRange = 1200;
			maxRangeProbab = 0.2;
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
	class 3AS_AAT_base_F: Tank_F
	{
		class HitPoints;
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
	class 3AS_CIS_AAT_base_F: 3AS_AAT_base_F
	{
		class HitPoints: HitPoints
		{
			
		};
	};
	class 3AS_CIS_AAT_F: 3AS_CIS_AAT_base_F
	{
		class HitPoints: HitPoints
		{
			
		};
	};
	class 3AS_AAT: 3AS_CIS_AAT_F
	{
		class HitPoints: HitPoints
		{
			
		};
	};
	class 3AS_AAT_Red: 3AS_AAT
	{
		class HitPoints: HitPoints
		{
			
		};
	};
	class 332nd_CIS_AAT: 3AS_AAT
	{
		faction="332nd_CIS_Faction";
		editorSubcategory = "EdSubcat_332nd_Heavy_Vics";
		displayName="AAT";
		//armor = 60;
		editorPreview = "";
		crew = "332nd_Droid_B1_Crewman";
		class Turrets: Turrets
		{
			class MainTurret: MainTurret
			{
				class Turrets: Turrets
				{
					class CommanderOptics: CommanderOptics
					{
						minTurn = -30;
						maxTurn = 30;
						minOutTurn = -30;
						maxOutTurn = 30;
						minElev = -25;
						minOutElev = -25;
						isPersonTurret = 0;
						gunnerAction = "mbt2_slot2b_out";
						weapons[] = {"332nd_AAT_Repeater", "SmokeLauncher"};
						inGunnerMayFire = 1;
						outGunnerMayFire = 1;
					};
				};
			};
		};
		class HitPoints: HitPoints
		{
			class HitLTrack
			{
				armor = 1.5; //was 0.5
				explosionShielding = 1.44;
				material = -1;
				minimalHit = 0.08;
				name = "track_l_hit";
				passThrough = 0;
				radius = 0.3;
				visual = "pas_L";
			};
			class HitRTrack
			{
				armor = 1.5; //was 0.5
				explosionShielding = 1.44;
				material = -1;
				minimalHit = 0.08;
				name = "track_r_hit";
				passThrough = 0;
				radius = 0.3;
				visual = "pas_P";
			};
		};
	};
	class 332nd_CIS_AAT_Heavy: 3AS_AAT_Red
	{
		faction="332nd_CIS_Faction";
		editorSubcategory = "EdSubcat_332nd_Heavy_Vics";
		displayName="AAT (Heavy)";
		//armor = 60;
		editorPreview = "";
		crew = "332nd_Droid_B1_Crewman";
		class Turrets: Turrets
		{
			class MainTurret: MainTurret
			{
				class Turrets: Turrets
				{
					class CommanderOptics: CommanderOptics
					{
						minTurn = -30;
						maxTurn = 30;
						minOutTurn = -30;
						maxOutTurn = 30;
						minElev = -25;
						minOutElev = -25;
						isPersonTurret = 0;
						gunnerAction = "mbt2_slot2b_out";
						weapons[] = {"332nd_AAT_Repeater", "SmokeLauncher"};
						inGunnerMayFire = 1;
						outGunnerMayFire = 1;
					};
				};
			};
		};
		class HitPoints: HitPoints
		{
			class HitLTrack
			{
				armor = 1.5; //was 0.5
				explosionShielding = 1.44;
				material = -1;
				minimalHit = 0.08;
				name = "track_l_hit";
				passThrough = 0;
				radius = 0.3;
				visual = "pas_L";
			};
			class HitRTrack
			{
				armor = 1.5; //was 0.5
				explosionShielding = 1.44;
				material = -1;
				minimalHit = 0.08;
				name = "track_r_hit";
				passThrough = 0;
				radius = 0.3;
				visual = "pas_P";
			};
		};
	};
};