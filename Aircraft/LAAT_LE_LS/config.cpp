class CfgPatches
{
	class 332nd_LAAT_LE_LS
	{
		requiredAddons[] = {"ls_vehicles_laatle"};
		units[] = {"332nd_LAAT_LE_LS"};
		weapons[] = {};
	};
};

class ls_impulsor_base;

class CfgVehicles
{
	class Helicopter;
	class Helicopter_Base_F: Helicopter
	{
		class Turrets;
	};
	class Helicopter_Base_H: Helicopter_Base_F
	{
		class Turrets: Turrets
		{
			class MainTurret;
		};
	};
	class ls_vehicle_laatle_base: Helicopter_Base_H
	{
		class RotorLibHelicopterProperties;
		class HitPoints
		{
			class HitFuel;
			class HitEngine;
			class HitEngine_1;
			class HitEngine_2;
			class HitHRotor;
			class HitVRotor;
			class HitAvionics;
		};
		class Components
		{
			class TransportPylonsComponent
			{
				class Pylons
				{
					class PylonLeft1;
					class PylonLeft2;
					class PylonLeft3;
					class PylonRight1;
					class PylonRight2;
					class PylonRight3;
				};
			};
		};
		class Turrets: Turrets
		{
			class MainTurret: MainTurret {};
		};
	};
	class ls_vehicle_laatle: ls_vehicle_laatle_base {};
	class 332nd_LAAT_LE_LS: ls_vehicle_laatle
	{
		author = "332nd";
		displayName = "[332nd] LAAT/le (LS)";
		scope = 2;
		scopeCurator = 2;
		faction = "332nd_Faction";
		textureList[] = {"Standard", 1};
		radarTargetSize = 0.2;
		irTargetSize = 0.2;
		class ls_impulsor: ls_impulsor_base
		{
			speed = 300;
			overchargeSpeed = 600;
		};
		liftForceCoef = 3;
		bodyFrictionCoef = 1.9845;
		cyclicAsideForceCoef = 2.8;
		backRotorForceCoef = 1.8;
		cyclicForwardForceCoef = 2;
		acceleration = 450;
		maxSpeed = 600;
		brakeDistance = 400;
		altFullForce = 137400;
		altNoForce = 172400;
		startDuration = 4.5;
		fuelCapacity = 1000;
		fuelConsumptionRate = 0.2;
		gearUpTime = 1.5;
		gearDownTime = 1.5;
		gearsUpFrictionCoef = 0.001;
		armor = 200;
		armorStructural = 1;
		explosionShielding = 0.33;
		crewCrashProtection = 0;
		crewVulnerable = 0;
		epeImpulseDamageCoef = 0;
		mainBladeRadius = 0.1;
		tailBladeRadius = 0.7;
		canFloat = 1;
		waterLeakiness = 0.2;
		waterResistanceCoef = 0.9;
		waterLinearDampingCoefY = 3;
		waterLinearDampingCoefX = 2;
		waterAngularDampingCoef = 3;
		maxFordingDepth = 110.65;
		maximumLoad = 25000;
		ace_cargo_space = 10;
		class HitPoints: HitPoints
		{
			class HitFuel: HitFuel
			{
				armor = 1;
				passThrough = 1;
				minimalHit = 0.05;
				explosionShielding = 1;
			};
			class HitEngine: HitEngine
			{
				armor = 0.7;
				passThrough = 1;
				minimalHit = 0.1;
				explosionShielding = 3;
			};
			class HitEngine_1: HitEngine_1
			{
				armor = 0.7;
				passThrough = 1;
				minimalHit = 0.1;
				explosionShielding = 3;
			};
			class HitEngine_2: HitEngine_2
			{
				armor = 0.7;
				passThrough = 1;
				minimalHit = 0.1;
				explosionShielding = 3;
			};
			class HitHRotor: HitHRotor
			{
				armor = 4;
				passThrough = 0.1;
				minimalHit = 0.09;
				explosionShielding = 2.5;
			};
			class HitVRotor: HitVRotor
			{
				armor = 3;
				passThrough = 0.3;
				minimalHit = 0.05;
				explosionShielding = 6;
			};
			class HitAvionics: HitAvionics
			{
				armor = 2;
				passThrough = 1;
				minimalHit = 0.05;
				explosionShielding = 1;
			};
		};
		class RotorLibHelicopterProperties: RotorLibHelicopterProperties
		{
			RTDconfig = "A3\Air_F_Beta\Heli_Attack_02\RTD_Heli_Attack_02.xml";
			autoHoverCorrection[] = {3.2,0,0};
			defaultCollective = 0.805;
			retreatBladeStallWarningSpeed = 83;
			maxTorque = 5800;
			stressDamagePerSec = 0.01;
			maxHorizontalStabilizerLeftStress = 8000;
			maxHorizontalStabilizerRightStress = 8000;
			maxVerticalStabilizerStress = 4000;
			horizontalWingsAngleCollMin = 0;
			horizontalWingsAngleCollMax = 0;
			maxMainRotorStress = 225000;
			maxTailRotorStress = 225000;
		};
		class TransportMagazines {};
		class TransportItems {};
		class TransportWeapons {};
		class TransportBackpacks {};
		weapons[] = {"CMFlareLauncher"};
		magazines[] =
		{
			"300Rnd_CMFlare_Chaff_Magazine",
			"300Rnd_CMFlare_Chaff_Magazine",
			"300Rnd_CMFlare_Chaff_Magazine",
			"300Rnd_CMFlare_Chaff_Magazine"
		};
		class Turrets: Turrets
		{
			class MainTurret: MainTurret
			{
				weapons[] = {"332nd_LAAT_Minigun"};
				magazines[] =
				{
					"332nd_LAAT_Minigun_Mag",
					"332nd_LAAT_Minigun_Mag",
					"332nd_LAAT_Minigun_Mag",
					"332nd_LAAT_Minigun_Mag"
				};
			};
		};
		class ace_cargo 
		{
			class cargo 
			{
				class 332nd_Ammo_Crate 
				{ 
					type = "332nd_Ammo_Crate";
					amount = 2;
				};
				class 332nd_Medical_Crate 
				{ 
					type = "332nd_Medical_Crate";
					amount = 2;
				};
				class 332nd_Equipment_Crate 
				{ 
					type = "332nd_Equipment_Crate";
					amount = 2;
				};
				class 332nd_Refueling_Barrel
				{
					type = "332nd_Refueling_Barrel";
					amount = 1;
				};
			};
		};
		class Components: Components
		{
			class SensorsManagerComponent
			{
				class Components
				{
					class activeRadarSenorComponent
					{
						aimDown=30;
						allowsMarking=1;
						angleRangeHorizontal=180;
						angleRangeVertical=180;
						animDirection="";
						color[]={0,1,1,1};
						componentType="ActiveRadarSensorComponent";
						groundNoiseDistanceCoef=-1;
						maxGroundNoiseDistance=-1;
						maxSpeedThreshold=1000; // changed from 0
						maxTrackableATL=1e+010;
						maxTrackableSpeed=1e+010; //was 125
						minSpeedThreshold=0;
						minTrackableATL=-1e+010;
						minTrackableSpeed=-1e+010;
						typeRecognitionDistance=3000;
						class AirTarget
						{
							minRange=10000;
							maxRange=10000;
							objectDistanceLimitCoef=-1;
							viewDistanceLimitCoef=-1;
						};
						class GroundTarget
						{
							minRange=10000;
							maxRange=10000;
							objectDistanceLimitCoef=-1;
							viewDistanceLimitCoef=-1;
						};
					};
					class AntiRadiationSensorComponent
					{
						aimDown=0;
						allowsMarking=1;
						angleRangeHorizontal=180;
						angleRangeVertical=180;
						animDirection="";
						color[]={0.5,1,0.5,0.5};
						componentType="PassiveRadarSensorComponent";
						groundNoiseDistanceCoef=-1;
						maxGroundNoiseDistance=-1;
						maxSpeedThreshold=0;
						maxTrackableATL=1e+010;
						maxTrackableSpeed=1e+010;
						minSpeedThreshold=0;
						minTrackableATL=-1e+010;
						minTrackableSpeed=-1e+010;
						typeRecognitionDistance=12000;
						class AirTarget
						{
							maxRange=6000;
							minRange=6000;
							objectDistanceLimitCoef=-1;
							viewDistanceLimitCoef=-1;
						};
						class GroundTarget
						{
							maxRange=6000;
							minRange=6000;
							objectDistanceLimitCoef=-1;
							viewDistanceLimitCoef=-1;
						};
					};
					class IRSensorComponent
					{
						class AirTarget
						{
							minRange=500;
							maxRange=6000;
							objectDistanceLimitCoef=-1;
							viewDistanceLimitCoef=1;
						};
						class GroundTarget
						{
							minRange=500;
							maxRange=6000;
							objectDistanceLimitCoef=1;
							viewDistanceLimitCoef=1;
						};
						angleRangeHorizontal=180;
						angleRangeVertical=180;
						maxTrackableSpeed=100;
						aimDown=0;
						allowsMarking=1;
						animDirection="";
						color[]={1,0,0,1};
						componentType="IRSensorComponent";
						groundNoiseDistanceCoef=-1;
						maxFogSeeThrough=0.995;
						maxGroundNoiseDistance=-1;
						maxSpeedThreshold=0;
						maxTrackableATL=1e+010;
						minSpeedThreshold=0;
						minTrackableATL=-1e+010;
						minTrackableSpeed=-1e+010;
						typeRecognitionDistance=2000;
					};
					class VisualSensorComponent
					{
						class AirTarget
						{
							minRange=500;
							maxRange=6000;
							objectDistanceLimitCoef=-1;
							viewDistanceLimitCoef=1;
						};
						class GroundTarget
						{
							minRange=500;
							maxRange=6000;
							objectDistanceLimitCoef=1;
							viewDistanceLimitCoef=1;
						};
						angleRangeHorizontal=180;
						angleRangeVertical=180;
						maxTrackableSpeed=1000; //was 100
						aimDown=0;
						animDirection="";
						allowsMarking=1;
						color[]={1,1,0.5,0.80000001};
						componentType="VisualSensorComponent";
						groundNoiseDistanceCoef=-1;
						maxFogSeeThrough=0.94;
						maxGroundNoiseDistance=-1;
						maxSpeedThreshold=0;
						maxTrackableATL=1e+010;
						minSpeedThreshold=0;
						minTrackableATL=-1e+010;
						minTrackableSpeed=-1e+010;
						nightRangeCoef=0;
						typeRecognitionDistance=2000;
					};
					class PassiveRadarSensorComponent
					{
						class AirTarget
						{
							minRange=16000;
							maxRange=16000;
							objectDistanceLimitCoef=-1;
							viewDistanceLimitCoef=-1;
						};
						class GroundTarget
						{
							minRange=16000;
							maxRange=16000;
							objectDistanceLimitCoef=-1;
							viewDistanceLimitCoef=-1;
						};
						aimDown=0;
						allowsMarking=0;
						angleRangeHorizontal=360;
						angleRangeVertical=360;
						animDirection="";
						color[]={0.5,1,0.5,0.5};
						componentType="PassiveRadarSensorComponent";
						groundNoiseDistanceCoef=-1;
						maxGroundNoiseDistance=-1;
						maxSpeedThreshold=0;
						maxTrackableATL=1e+010;
						maxTrackableSpeed=1e+010;
						minSpeedThreshold=0;
						minTrackableATL=-1e+010;
						minTrackableSpeed=-1e+010;
						typeRecognitionDistance=12000;
					};
					class LaserSensorComponent
					{
						class AirTarget
						{
							maxRange=6000;
							minRange=6000;
							objectDistanceLimitCoef=-1;
							viewDistanceLimitCoef=-1;
						};
						class GroundTarget
						{
							maxRange=6000;
							minRange=6000;
							objectDistanceLimitCoef=-1;
							viewDistanceLimitCoef=-1;
						};
						aimDown=0;
						allowsMarking=1;
						angleRangeHorizontal=180;
						angleRangeVertical=180;
						animDirection="";
						color[]={1,1,1,0};
						componentType="LaserSensorComponent";
						groundNoiseDistanceCoef=-1;
						maxGroundNoiseDistance=-1;
						maxSpeedThreshold=0;
						maxTrackableATL=1e+010;
						maxTrackableSpeed=1e+010;
						minSpeedThreshold=0;
						minTrackableATL=-1e+010;
						minTrackableSpeed=-1e+010;
						typeRecognitionDistance=0;
					};
					class NVSensorComponent
					{
						class AirTarget
						{
							maxRange=6000;
							minRange=6000;
							objectDistanceLimitCoef=-1;
							viewDistanceLimitCoef=-1;
						};
						class GroundTarget
						{
							maxRange=6000;
							minRange=6000;
							objectDistanceLimitCoef=-1;
							viewDistanceLimitCoef=-1;
						};
						aimDown=0;
						allowsMarking=1;
						angleRangeHorizontal=180;
						angleRangeVertical=180;
						animDirection="";
						color[]={1,1,1,0};
						componentType="NVSensorComponent";
						groundNoiseDistanceCoef=-1;
						maxGroundNoiseDistance=-1;
						maxSpeedThreshold=0;
						maxTrackableATL=1e+010;
						maxTrackableSpeed=1e+010;
						minSpeedThreshold=0;
						minTrackableATL=-1e+010;
						minTrackableSpeed=-1e+010;
						typeRecognitionDistance=0;
					};
				};
			};
			class TransportPylonsComponent: TransportPylonsComponent
			{
				class Pylons: Pylons
				{
					class PylonLeft1: PylonLeft1
					{
						attachment = "332nd_Anvil_I_Mag";
						hardpoints[] =
						{
							"332nd_Anvil_I",
							"332nd_Anvil_IV",
							"332nd_Anvil_X_S",
							"332nd_Hammer_I"
						};
					};
					class PylonLeft2: PylonLeft2
					{
						attachment = "";
						hardpoints[] =
						{
							"332nd_Anvil_I",
							"332nd_Anvil_IV",
							"332nd_Anvil_X_S",
							"332nd_Hammer_I"
						};
					};
					class PylonLeft3: PylonLeft3
					{
						attachment = "";
						hardpoints[] =
						{
							"332nd_Anvil_I",
							"332nd_Anvil_IV",
							"332nd_Anvil_X_S",
							"332nd_Hammer_I"
						};
					};
					class PylonRight3: PylonRight3
					{
						attachment = "";
						hardpoints[] =
						{
							"332nd_Anvil_I",
							"332nd_Anvil_IV",
							"332nd_Anvil_X_S",
							"332nd_Hammer_I"
						};
					};
					class PylonRight2: PylonRight2
					{
						attachment = "";
						hardpoints[] =
						{
							"332nd_Anvil_I",
							"332nd_Anvil_IV",
							"332nd_Anvil_X_S",
							"332nd_Hammer_I"
						};
					};
					class PylonRight1: PylonRight1
					{
						attachment = "332nd_Anvil_I_Mag";
						hardpoints[] =
						{
							"332nd_Anvil_I",
							"332nd_Anvil_IV",
							"332nd_Anvil_X_S",
							"332nd_Hammer_I"
						};
					};
				};
				class Presets {};
			};
		};
	};
};
