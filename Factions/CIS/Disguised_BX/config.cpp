class CfgPatches
{
	class 332nd_CIS_Disguised_BX
	{
		author = "Frankenburg";
		name = "332nd Aux Disguised BX Commandos";
		requiredAddons[] =
		{
			"332nd_CIS_Faction_Infantry",
			"332nd_Uniforms",
			"332nd_Helmets_P2",
			"332nd_Vests",
			"332nd_Facewear",
			"332nd_Backpacks",
			"ls_identities"
		};
		units[] =
		{
			"332nd_Droid_BX_Melee_Disguised",
			"332nd_Droid_BX_Melee_Disguised_Ithias",
			"332nd_Droid_BX_Range_Disguised"
		};
		weapons[] = {};
		requiredVersion = 0.1;
	};
};

class CfgVehicles
{
	class 332nd_Droid_BX_Melee;
	class 332nd_Droid_BX_Range;

	class 332nd_Droid_BX_Melee_Disguised: 332nd_Droid_BX_Melee
	{
		author = "Frankenburg";
		identityTypes[] = {"ls_head_bxDroid","NoGlasses"};
		displayName = "BX Assassin (Disguised)";
		model = "\MRC\JLTS\characters\CloneArmor\CloneArmor.p3d";
		hiddenSelections[] = {"camo1","camo2","insignia"};
		hiddenSelectionsTextures[] =
		{
			"332nd_Aux\Uniforms\Tex\332nd_Upper_Armor_CT.paa",
			"332nd_Aux\Uniforms\Tex\332nd_Lower_Armor_CT.paa"
		};
		uniformClass = "332nd_Uniform_Clone_CT";
		weapons[] = {"WBK_Dutch_Vibro","332nd_DC15A","Throw","Put"};
		respawnWeapons[] = {"WBK_Dutch_Vibro","332nd_DC15A","Throw","Put"};
		magazines[] = {"332nd_DC15A_Mag","332nd_DC15A_Mag","332nd_DC15A_Mag","332nd_DC15A_Mag","332nd_DC15A_Mag","332nd_DC15A_Mag","332nd_DC15A_Mag","332nd_DC15A_Mag"};
		respawnMagazines[] = {"332nd_DC15A_Mag","332nd_DC15A_Mag","332nd_DC15A_Mag","332nd_DC15A_Mag","332nd_DC15A_Mag","332nd_DC15A_Mag","332nd_DC15A_Mag","332nd_DC15A_Mag"};
		linkedItems[] = {"332nd_Trooper_Vest","ItemMap","JLTS_droid_comlink","ItemCompass","ItemWatch","332nd_NVG_Chip"};
		respawnLinkedItems[] = {"332nd_Trooper_Vest","ItemMap","JLTS_droid_comlink","ItemCompass","ItemWatch","332nd_NVG_Chip"};
	};

	class 332nd_Droid_BX_Melee_Disguised_Ithias: 332nd_Droid_BX_Melee_Disguised
	{
		author = "Frankenburg";
		displayName = "BX Assassin (Disguised / Ithias)";
		hiddenSelectionsTextures[] =
		{
			"332nd_Aux\Uniforms\Tex\332nd_Upper_Armor_Ithias.paa",
			"332nd_Aux\Uniforms\Tex\332nd_Lower_Armor_CT.paa"
		};
		uniformClass = "332nd_Uniform_Clone_Ithias";
		backpack = "332nd_Back_NCO";
		linkedItems[] = {"332nd_CC_Vest","332nd_Helmet_P2_Ithias","332nd_NVG_Commander","ItemMap","JLTS_droid_comlink","ItemCompass","ItemWatch"};
		respawnLinkedItems[] = {"332nd_CC_Vest","332nd_Helmet_P2_Ithias","332nd_NVG_Commander","ItemMap","JLTS_droid_comlink","ItemCompass","ItemWatch"};
	};

	class 332nd_Droid_BX_Range_Disguised: 332nd_Droid_BX_Range
	{
		author = "Frankenburg";
		identityTypes[] = {"ls_head_bxDroid","NoGlasses"};
		displayName = "BX Commando (Disguised)";
		model = "\MRC\JLTS\characters\CloneArmor\CloneArmor.p3d";
		hiddenSelections[] = {"camo1","camo2","insignia"};
		hiddenSelectionsTextures[] =
		{
			"332nd_Aux\Uniforms\Tex\332nd_Upper_Armor_CT.paa",
			"332nd_Aux\Uniforms\Tex\332nd_Lower_Armor_CT.paa"
		};
		uniformClass = "332nd_Uniform_Clone_CT";
		weapons[] = {"332nd_DC15A","Throw","Put"};
		respawnWeapons[] = {"332nd_DC15A","Throw","Put"};
		magazines[] = {"332nd_DC15A_Mag","332nd_DC15A_Mag","332nd_DC15A_Mag","332nd_DC15A_Mag","332nd_DC15A_Mag","332nd_DC15A_Mag","332nd_DC15A_Mag","332nd_DC15A_Mag"};
		respawnMagazines[] = {"332nd_DC15A_Mag","332nd_DC15A_Mag","332nd_DC15A_Mag","332nd_DC15A_Mag","332nd_DC15A_Mag","332nd_DC15A_Mag","332nd_DC15A_Mag","332nd_DC15A_Mag"};
		linkedItems[] = {"332nd_Trooper_Vest","ItemMap","JLTS_droid_comlink","ItemCompass","ItemWatch","332nd_NVG_Chip"};
		respawnLinkedItems[] = {"332nd_Trooper_Vest","ItemMap","JLTS_droid_comlink","ItemCompass","ItemWatch","332nd_NVG_Chip"};
	};
};

class CfgGroups
{
	class East
	{
		class 332nd_CIS_Faction
		{
			class Special_Infantry
			{
				class 332nd_BX_Team_Melee_Disguised
				{
					name = "BX Team (Melee, Disguised)";
					faction = "332nd_CIS_Faction";
					side = 0;
					class Unit0
					{
						side = 0;
						vehicle = "332nd_Droid_BX_Melee_Disguised";
						rank = "PRIVATE";
						position[] = {0,0,0};
					};
					class Unit1
					{
						side = 0;
						vehicle = "332nd_Droid_BX_Melee_Disguised";
						rank = "PRIVATE";
						position[] = {5,-5,0};
					};
					class Unit2
					{
						side = 0;
						vehicle = "332nd_Droid_BX_Melee_Disguised";
						rank = "PRIVATE";
						position[] = {-5,-5,0};
					};
				};
				class 332nd_BX_Team_Disguised
				{
					name = "BX Team (Disguised)";
					faction = "332nd_CIS_Faction";
					side = 0;
					class Unit0
					{
						side = 0;
						vehicle = "332nd_Droid_BX_Range_Disguised";
						rank = "PRIVATE";
						position[] = {0,0,0};
					};
					class Unit1
					{
						side = 0;
						vehicle = "332nd_Droid_BX_Range_Disguised";
						rank = "PRIVATE";
						position[] = {5,-5,0};
					};
					class Unit2
					{
						side = 0;
						vehicle = "332nd_Droid_BX_Range_Disguised";
						rank = "PRIVATE";
						position[] = {-5,-5,0};
					};
				};
				class 332nd_BX_Infiltration_Squad_Disguised
				{
					name = "BX Infiltration Squad (Disguised)";
					faction = "332nd_CIS_Faction";
					side = 0;
					class Unit0
					{
						side = 0;
						vehicle = "332nd_Droid_BX_Melee_Disguised_Ithias";
						rank = "SERGEANT";
						position[] = {0,0,0};
					};
					class Unit1
					{
						side = 0;
						vehicle = "332nd_Droid_BX_Range_Disguised";
						rank = "PRIVATE";
						position[] = {5,-5,0};
					};
					class Unit2
					{
						side = 0;
						vehicle = "332nd_Droid_BX_Range_Disguised";
						rank = "PRIVATE";
						position[] = {-5,-5,0};
					};
					class Unit3
					{
						side = 0;
						vehicle = "332nd_Droid_BX_Melee_Disguised";
						rank = "PRIVATE";
						position[] = {10,-10,0};
					};
					class Unit4
					{
						side = 0;
						vehicle = "332nd_Droid_BX_Melee_Disguised";
						rank = "PRIVATE";
						position[] = {-10,-10,0};
					};
				};
			};
		};
	};
};
