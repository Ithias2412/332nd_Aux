class CfgPatches
{
	class 332nd_Uniforms_Commando_3AS
	{
		author = "Frankenburg";
		units[] = {"332nd_3AS_Commando_Unit"};
		weapons[] = {"332nd_3AS_Commando_Uniform"};
		requiredVersion = 0.1;
		requiredAddons[] = {"3AS_Characters_Commando"};
	};
};

class CfgWeapons
{
	class Uniform_Base;
	class 3AS_U_Rep_Katarn_Armor: Uniform_Base
	{
		class ItemInfo;
	};
	class 332nd_3AS_Commando_Uniform: 3AS_U_Rep_Katarn_Armor
	{
		author = "Frankenburg";
		dlc = "332nd Aux";
		scope = 2;
		scopeArsenal = 2;
		displayName = "[332nd] Commando Armor (Katarn)";
		class ItemInfo: ItemInfo
		{
			uniformClass = "332nd_3AS_Commando_Unit";
			uniformType = "Neopren";
			containerClass = "Supply50";
			mass = 40;
		};
	};
};

class CfgVehicles
{
	class 3AS_Rep_Commando_base_F;
	class 3AS_Rep_Commando_F: 3AS_Rep_Commando_base_F
	{
		class HitPoints;
	};
	class 332nd_3AS_Commando_Unit: 3AS_Rep_Commando_F
	{
		author = "Frankenburg";
		scope = 1;
		scopeCurator = 1;
		displayName = "[332nd] Commando";
		uniformClass = "332nd_3AS_Commando_Uniform";
		armor = 2;
		armorStructural = 4;
		explosionShielding = 0.4;
		hiddenSelections[] = {"Camo","Camo1"};
		hiddenSelectionsTextures[] =
		{
			"\3AS\3AS_Characters\Commando\data\Katarn_Armor_Standard_CO.paa",
			"\3AS\3AS_Characters\Commando\data\Katarn_Undersuit_CO.paa"
		};
		class HitPoints: HitPoints
		{
			class HitFace
			{
				armor=1;
				material=-1;
				name="face_hub";
				passThrough = 0.8;
				radius = 0.08;
				explosionShielding=0.3;
				minimalHit = 0.01;
			};
			class HitNeck: HitFace
			{
				armor=1;
				material=-1;
				name="neck";
				passThrough = 0.8;
				radius=0.1;
				explosionShielding=1.5;
				minimalHit = 0.01;
			};
			class HitHead: HitNeck
			{
				armor=1;
				material=-1;
				name="head";
				passThrough = 0.8;
				radius=0.2;
				explosionShielding=1.5;
				minimalHit = 0.01;
				depends="HitFace max HitNeck";
			};
			class HitPelvis: HitHead
			{
				armor = 16;
				material=-1;
				name="pelvis";
				passThrough = 0.8;
				radius = 0.24;
				explosionShielding = 3;
				visual="injury_body";
				minimalHit = 0.01;
				depends="0";
			};
			class HitAbdomen: HitPelvis
			{
				armor = 11;
				material=-1;
				name="spine1";
				passThrough = 0.8;
				radius=0.16;
				explosionShielding = 3;
				visual="injury_body";
				minimalHit = 0.01;
			};
			class HitDiaphragm: HitAbdomen
			{
				armor = 11;
				material=-1;
				name="spine2";
				passThrough = 0.8;
				radius = 0.18;
				explosionShielding=6;
				visual="injury_body";
				minimalHit = 0.01;
			};
			class HitChest: HitDiaphragm
			{
				armor = 11;
				material=-1;
				name="spine3";
				passThrough = 0.8;
				radius = 0.18;
				explosionShielding=6;
				visual="injury_body";
				minimalHit = 0.01;
			};
			class HitBody: HitChest
			{
				armor=1010;
				material=-1;
				name="body";
				passThrough=1;
				radius=0;
				explosionShielding=6;
				visual="injury_body";
				minimalHit=0.0099999998;
				depends="HitPelvis max HitAbdomen max HitDiaphragm max HitChest";
			};
			class HitArms: HitBody
			{
				armor = 13;
				material=-1;
				name="arms";
				passThrough=1;
				radius=0.1;
				explosionShielding = 3;
				visual="injury_hands";
				minimalHit = 0.01;
				depends="0";
			};
			class HitHands: HitArms
			{
				armor = 11;
				material=-1;
				name="hands";
				passThrough = 0.1;
				radius=0.1;
				explosionShielding=3;
				visual="injury_hands";
				minimalHit=0.01;
				depends="HitArms";
			};
			class HitLegs: HitHands
			{
				armor = 13;
				material=-1;
				name="legs";
				passThrough=1;
				radius=0.14;
				explosionShielding = 3;
				visual="injury_legs";
				minimalHit = 0.01;
				depends="0";
			};
			class Incapacitated: HitLegs
			{
				armor=1000;
				material=-1;
				name="body";
				passThrough=1;
				radius=0;
				explosionShielding = 3;
				visual="";
				minimalHit=0;
				depends="(((Total - 0.25) max 0) + ((HitHead - 0.25) max 0) + ((HitBody - 0.25) max 0)) * 2";
			};
			class HitLeftArm
			{
				armor = 3;
				material=-1;
				name="hand_l";
				passThrough=1;
				radius = 0.08;
				explosionShielding=3;
				visual="injury_hands";
				minimalHit = 0.01;
			};
			class HitRightArm: HitLeftArm
			{
				name="hand_r";
			};
			class HitLeftLeg
			{
				armor = 3;
				material=-1;
				name="leg_l";
				passThrough=1;
				radius=0.1;
				explosionShielding = 3;
				visual="injury_legs";
				minimalHit = 0.01;
			};
			class HitRightLeg: HitLeftLeg
			{
				name="leg_r";
			};
		};
	};
};
