class CfgPatches
{
	class 332nd_Faction_Commando
	{
		author = "Frankenburg";
		name = "332nd Aux 332nd Commandos";
		requiredAddons[] =
		{
			"332nd_Faction_Config",
			"332nd_Faction_Infantry",
			"332nd_Uniforms_Commando_3AS",
			"332nd_Helmets_Commando_3AS",
			"332nd_Vests_Commando_3AS",
			"332nd_Backpacks_Commando_3AS",
			"332nd_DC17M",
			"332nd_Thermal_Det",
			"332nd_Explosives"
		};
		weapons[] = {};
		units[] =
		{
			"332nd_Commando_Leader",
			"332nd_Commando_Demolitions",
			"332nd_Commando_Technician",
			"332nd_Commando_Sniper",
			"332nd_3AS_Commando_Backpack_LR_AI",
			"332nd_3AS_Commando_Backpack_AI_Demolitions",
			"332nd_3AS_Commando_Backpack_AI_Technician",
			"332nd_3AS_Commando_Backpack_AI_Sniper"
		};
		requiredVersion = 0.1;
	};
};

class CfgEditorSubcategories
{
	class 332nd_EdSubcat_Commando
	{
		displayName = "[Inf] Commandos";
	};
};

class CfgVehicles
{
	class 332nd_3AS_Commando_Backpack;
	class 332nd_3AS_Commando_Backpack_LR;
	class 332nd_3AS_Commando_Unit;

	class 332nd_3AS_Commando_Backpack_LR_AI: 332nd_3AS_Commando_Backpack_LR
	{
		scope = 1;
		scopeCurator = 1;
		displayName = "[332nd] Commando Backpack (Katarn LR / Leader)";
		class TransportMagazines
		{
			class 332nd_DC17M_Mag
			{
				count = 10;
				magazine = "332nd_DC17M_Mag";
			};
			class 332nd_Thermal_Detonator
			{
				count = 2;
				magazine = "332nd_Thermal_Detonator";
			};
		};
		class TransportItems
		{
			class 332nd_Acti_Bandage_Weap
			{
				count = 4;
				name = "332nd_Acti_Bandage_Weap";
			};
		};
	};
	class 332nd_3AS_Commando_Backpack_AI_Demolitions: 332nd_3AS_Commando_Backpack
	{
		scope = 1;
		scopeCurator = 1;
		displayName = "[332nd] Commando Backpack (Katarn / Demolitions)";
		class TransportMagazines
		{
			class 332nd_DC17M_Mag
			{
				count = 8;
				magazine = "332nd_DC17M_Mag";
			};
			class 332nd_DC17M_AT_Mag
			{
				count = 6;
				magazine = "332nd_DC17M_AT_Mag";
			};
			class 332nd_Remote_Charge_Mag
			{
				count = 2;
				magazine = "332nd_Remote_Charge_Mag";
			};
			class 332nd_Thermal_Detonator
			{
				count = 4;
				magazine = "332nd_Thermal_Detonator";
			};
		};
	};
	class 332nd_3AS_Commando_Backpack_AI_Technician: 332nd_3AS_Commando_Backpack
	{
		scope = 1;
		scopeCurator = 1;
		displayName = "[332nd] Commando Backpack (Katarn / Technician)";
		class TransportMagazines
		{
			class 332nd_DC17M_Mag
			{
				count = 10;
				magazine = "332nd_DC17M_Mag";
			};
			class 332nd_Thermal_Detonator
			{
				count = 2;
				magazine = "332nd_Thermal_Detonator";
			};
		};
		class TransportItems
		{
			class ToolKit
			{
				count = 1;
				name = "ToolKit";
			};
			class 332nd_Acti_Bandage_Weap
			{
				count = 4;
				name = "332nd_Acti_Bandage_Weap";
			};
		};
	};
	class 332nd_3AS_Commando_Backpack_AI_Sniper: 332nd_3AS_Commando_Backpack
	{
		scope = 1;
		scopeCurator = 1;
		displayName = "[332nd] Commando Backpack (Katarn / Sniper)";
		class TransportMagazines
		{
			class 332nd_DC17M_Sniper_Mag
			{
				count = 12;
				magazine = "332nd_DC17M_Sniper_Mag";
			};
			class 332nd_DC17M_Mag
			{
				count = 4;
				magazine = "332nd_DC17M_Mag";
			};
			class 332nd_Thermal_Detonator
			{
				count = 2;
				magazine = "332nd_Thermal_Detonator";
			};
		};
	};

	class 332nd_Commando_Leader: 332nd_3AS_Commando_Unit
	{
		author = "Frankenburg";
		scope = 2;
		scopeCurator = 2;
		side = 1;
		faction = "332nd_Faction";
		editorSubcategory = "332nd_EdSubcat_Commando";
		displayName = "[332nd] Commando Squad Leader";
		uniformClass = "332nd_3AS_Commando_Uniform";
		backpack = "332nd_3AS_Commando_Backpack_LR_AI";
		weapons[] = {"332nd_DC17M","Throw","Put"};
		respawnWeapons[] = {"332nd_DC17M","Throw","Put"};
		magazines[] = {"332nd_DC17M_Mag","332nd_DC17M_Mag","332nd_DC17M_Mag","332nd_DC17M_Mag"};
		respawnMagazines[] = {"332nd_DC17M_Mag","332nd_DC17M_Mag","332nd_DC17M_Mag","332nd_DC17M_Mag"};
		items[] = {"332nd_Acti_Bandage_Weap","332nd_Acti_Bandage_Weap","332nd_Acti_Bandage_Weap","332nd_Acti_Bandage_Weap","332nd_Painkiller_Weap","332nd_Painkiller_Weap","ACE_splint","ACE_tourniquet"};
		respawnItems[] = {"332nd_Acti_Bandage_Weap","332nd_Acti_Bandage_Weap","332nd_Acti_Bandage_Weap","332nd_Acti_Bandage_Weap","332nd_Painkiller_Weap","332nd_Painkiller_Weap","ACE_splint","ACE_tourniquet"};
		linkedItems[] = {"ItemMap","ItemCompass","ItemWatch","332nd_3AS_Commando_Vest_TL","332nd_3AS_Commando_Helmet"};
		respawnLinkedItems[] = {"ItemMap","ItemCompass","ItemWatch","332nd_3AS_Commando_Vest_TL","332nd_3AS_Commando_Helmet"};
	};
	class 332nd_Commando_Demolitions: 332nd_Commando_Leader
	{
		displayName = "[332nd] Commando Demolitions";
		backpack = "332nd_3AS_Commando_Backpack_AI_Demolitions";
		magazines[] = {"332nd_DC17M_Mag","332nd_DC17M_Mag","332nd_DC17M_AT_Mag","332nd_DC17M_AT_Mag"};
		respawnMagazines[] = {"332nd_DC17M_Mag","332nd_DC17M_Mag","332nd_DC17M_AT_Mag","332nd_DC17M_AT_Mag"};
		items[] = {"332nd_Acti_Bandage_Weap","332nd_Acti_Bandage_Weap","332nd_Acti_Bandage_Weap","332nd_Acti_Bandage_Weap","332nd_Painkiller_Weap","332nd_Painkiller_Weap","ACE_splint","ACE_tourniquet","ACE_Clacker"};
		respawnItems[] = {"332nd_Acti_Bandage_Weap","332nd_Acti_Bandage_Weap","332nd_Acti_Bandage_Weap","332nd_Acti_Bandage_Weap","332nd_Painkiller_Weap","332nd_Painkiller_Weap","ACE_splint","ACE_tourniquet","ACE_Clacker"};
		linkedItems[] = {"ItemMap","ItemCompass","ItemWatch","332nd_3AS_Commando_Vest_Demo","332nd_3AS_Commando_Helmet"};
		respawnLinkedItems[] = {"ItemMap","ItemCompass","ItemWatch","332nd_3AS_Commando_Vest_Demo","332nd_3AS_Commando_Helmet"};
	};
	class 332nd_Commando_Technician: 332nd_Commando_Leader
	{
		displayName = "[332nd] Commando Technician";
		backpack = "332nd_3AS_Commando_Backpack_AI_Technician";
		engineer = 1;
		canDeactivateMines = 1;
		items[] = {"332nd_Acti_Bandage_Weap","332nd_Acti_Bandage_Weap","332nd_Acti_Bandage_Weap","332nd_Acti_Bandage_Weap","332nd_Painkiller_Weap","332nd_Painkiller_Weap","ACE_splint","ACE_tourniquet","ACE_DefusalKit"};
		respawnItems[] = {"332nd_Acti_Bandage_Weap","332nd_Acti_Bandage_Weap","332nd_Acti_Bandage_Weap","332nd_Acti_Bandage_Weap","332nd_Painkiller_Weap","332nd_Painkiller_Weap","ACE_splint","ACE_tourniquet","ACE_DefusalKit"};
		linkedItems[] = {"ItemMap","ItemCompass","ItemWatch","332nd_3AS_Commando_Vest_Tech","332nd_3AS_Commando_Helmet"};
		respawnLinkedItems[] = {"ItemMap","ItemCompass","ItemWatch","332nd_3AS_Commando_Vest_Tech","332nd_3AS_Commando_Helmet"};
	};
	class 332nd_Commando_Sniper: 332nd_Commando_Leader
	{
		displayName = "[332nd] Commando Sniper";
		backpack = "332nd_3AS_Commando_Backpack_AI_Sniper";
		weapons[] = {"332nd_DC17M_Sniper","Throw","Put"};
		respawnWeapons[] = {"332nd_DC17M_Sniper","Throw","Put"};
		magazines[] = {"332nd_DC17M_Sniper_Mag","332nd_DC17M_Sniper_Mag","332nd_DC17M_Sniper_Mag","332nd_DC17M_Sniper_Mag"};
		respawnMagazines[] = {"332nd_DC17M_Sniper_Mag","332nd_DC17M_Sniper_Mag","332nd_DC17M_Sniper_Mag","332nd_DC17M_Sniper_Mag"};
		linkedItems[] = {"ItemMap","ItemCompass","ItemWatch","332nd_3AS_Commando_Vest_Sniper","332nd_3AS_Commando_Helmet"};
		respawnLinkedItems[] = {"ItemMap","ItemCompass","ItemWatch","332nd_3AS_Commando_Vest_Sniper","332nd_3AS_Commando_Helmet"};
	};
};

class CfgGroups
{
	class West
	{
		class 332nd_Faction
		{
			class 332nd_Commando
			{
				name = "Commandos";
				class 332nd_Commando_Squad
				{
					name = "[332nd] Commando Squad";
					side = 1;
					faction = "332nd_Faction";
					icon = "\A3\ui_f\data\map\markers\nato\b_recon.paa";
					rarityGroup = 0.3;
					class Unit0
					{
						side = 1;
						vehicle = "332nd_Commando_Leader";
						rank = "SERGEANT";
						position[] = {0,0,0};
					};
					class Unit1
					{
						side = 1;
						vehicle = "332nd_Commando_Demolitions";
						rank = "CORPORAL";
						position[] = {5,-5,0};
					};
					class Unit2
					{
						side = 1;
						vehicle = "332nd_Commando_Technician";
						rank = "CORPORAL";
						position[] = {-5,-5,0};
					};
					class Unit3
					{
						side = 1;
						vehicle = "332nd_Commando_Sniper";
						rank = "CORPORAL";
						position[] = {10,-10,0};
					};
				};
			};
		};
	};
};
