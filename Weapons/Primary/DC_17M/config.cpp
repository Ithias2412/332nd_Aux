class CfgPatches
{
	class 332nd_DC17M
	{
		author = "Frankenburg";
		requiredAddons[] =
		{
			"ls_weapons_dcseries",
			"332nd_Ammo"
		};
		units[] = {};
		weapons[] =
		{
			"332nd_DC17M",
			"332nd_DC17M_Sniper"
		};
		requiredVersion = 0.1;
	};
};

class CfgAmmo
{
	class ls_ammo_dc17m_antiArmor;
	class 332nd_DC17M_AT: ls_ammo_dc17m_antiArmor
	{
		author = "Frankenburg";
		hit = 600;
		indirectHit = 20;
		indirectHitRange = 2;
		submunitionAmmo = "3AS_ammo_Penetrator_MK41";
		submunitionDirectionType = "SubmunitionModelDirection";
		submunitionInitialOffset[] = {0,0,-0.2};
		submunitionInitSpeed = 1000;
		submunitionParentSpeedCoef = 0;
		triggerOnImpact = 1;
		deleteParentWhenTriggered = 0;
	};
};

class CfgMagazines
{
	class ls_magazine_dc17m;
	class ls_magazine_dc17m_sniper;
	class ls_magazine_dc17m_antiArmor;
	class 332nd_DC17M_Mag: ls_magazine_dc17m
	{
		author = "Frankenburg";
		displayName = "[332nd] DC-17M 30 Round Energy Cell";
		ammo = "332nd_Gas_Level_S1";
		count = 30;
		mass = 10;
		initSpeed = 800;
		tracersEvery = 1;
		maxLeadSpeed = 25;
	};
	class 332nd_DC17M_Sniper_Mag: ls_magazine_dc17m_sniper
	{
		author = "Frankenburg";
		displayName = "[332nd] DC-17M 5 Round Sniper Cell";
		ammo = "332nd_Gas_Level_L2";
		count = 5;
		mass = 10;
		initSpeed = 1200;
		tracersEvery = 1;
		maxLeadSpeed = 25;
	};
	class 332nd_DC17M_AT_Mag: ls_magazine_dc17m_antiArmor
	{
		author = "Frankenburg";
		displayName = "[332nd] DC-17M Anti-Armor Round";
		ammo = "332nd_DC17M_AT";
		count = 1;
		mass = 6.25;
	};
};

class CfgMagazineWells
{
	class 332nd_DC17M_Magwell
	{
		Aux332_DC17M[] =
		{
			"332nd_DC17M_Mag",
			"332nd_DC17M_Sniper_Mag",
			"332nd_DC17M_AT_Mag"
		};
	};
};

class CowsSlot;

class CfgWeapons
{
	class ls_rifle_base;
	class ls_weapon_dc17m_base: ls_rifle_base
	{
		class Single;
		class FullAuto;
		class WeaponSlotsInfo;
	};
	class ls_weapon_dc17m: ls_weapon_dc17m_base
	{
		class Single;
		class FullAuto;
		class WeaponSlotsInfo;
	};
	class 332nd_DC17M: ls_weapon_dc17m
	{
		author = "Frankenburg";
		displayName = "[332nd] DC-17M";
		baseWeapon = "332nd_DC17M";
		scope = 2;
		scopeArsenal = 2;
		cursor = "332nd_Cursor_Block";
		cursoraim = "332nd_Cursor_Dot";
		magazines[] =
		{
			"332nd_DC17M_Mag"
		};
		magazineWell[] =
		{
			"332nd_DC17M_Magwell"
		};
		modes[] =
		{
			"FullAuto",
			"Single",
			"332nd_AI_Close",
			"332nd_AI_Short"
		};
		class Single: Single
		{
			reloadTime = 0.5;
			dispersion = 0.036;
		};
		class FullAuto: FullAuto
		{
			reloadTime = 0.17142;
			dispersion = 0.029;
		};
		class 332nd_AI_Close: FullAuto
		{
			showToPlayer = 0;
			aiBurstTerminable = 1;
			burst = "4 + round random 4";
			minRange = 0;
			minRangeProbab = 0.8;
			midRange = 40;
			midRangeProbab = 0.9;
			maxRange = 80;
			maxRangeProbab = 0.5;
			aiRateOfFire = 0.5;
			aiRateOfFireDistance = 80;
		};
		class 332nd_AI_Short: FullAuto
		{
			showToPlayer = 0;
			aiBurstTerminable = 1;
			burst = "2 + round random 3";
			minRange = 2;
			minRangeProbab = 0.5;
			midRange = 75;
			midRangeProbab = 0.7;
			maxRange = 150;
			maxRangeProbab = 0.05;
			aiRateOfFire = 2;
			aiRateOfFireDistance = 200;
		};
		class WeaponSlotsInfo: WeaponSlotsInfo
		{
			mass = 97;
			class CowsSlot: CowsSlot
			{
				iconPinpoint = "center";
				iconPosition[] = {0.715,0.258};
				compatibleItems[] =
				{
					"ls_cows_dc17m_sniper",
					"332nd_Mode_A_Zoom_2_Raised_Forward_2",
					"332nd_Mode_B_Zoom_2_Raised_Forward_2",
					"332nd_Mode_C_Zoom_2_Raised_Forward_2",
					"332nd_Mode_D_Zoom_2_Raised_Forward_2",
					"332nd_Mode_Seelig_Point_Zoom_2_Raised_Forward_2"
				};
			};
		};
	};
	class 332nd_DC17M_Sniper: 332nd_DC17M
	{
		scope = 1;
		scopeArsenal = 1;
		magazines[] =
		{
			"332nd_DC17M_Sniper_Mag"
		};
		modes[] =
		{
			"Single"
		};
		class Single: Single
		{
			minRange = 2;
			minRangeProbab = 0.5;
			midRange = 300;
			midRangeProbab = 0.8;
			maxRange = 900;
			maxRangeProbab = 0.4;
			aiRateOfFire = 2;
			aiRateOfFireDistance = 600;
		};
		class LinkedItems
		{
			class LinkedItemsMuzzle
			{
				slot = "MuzzleSlot";
				item = "ls_muzzle_dc17m_sniper";
			};
			class LinkedItemsOptic
			{
				slot = "CowsSlot";
				item = "ls_cows_dc17m_sniper";
			};
		};
	};
};
