class CfgPatches 
{
    class 332nd_CIS_Faction_Vehicles_Shield_Tank
	{
		units[] = 
        {
            "332nd_CIS_Shield_Tank",
			"332nd_CIS_Flamer",
			"332nd_CIS_Defoliator",
        };
		weapons[] = 
        {
            ""
        };
		requiredVersion = 0.100000;
		requiredAddons[] = {"cba_main", "3AS_CIS_Armor_HeavyAAT"};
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
	class 3AS_Heavy_AAT_Flamer_F;
	class 3AS_Heavy_AAT_Defoliator_F;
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
	};
	class 332nd_CIS_Defoliator: 3AS_Heavy_AAT_Defoliator_F
	{
		faction="332nd_CIS_Faction";
		editorSubcategory = "EdSubcat_332nd_Heavy_Vics";
		displayName="Defoliator Tank";
		editorPreview = "";
		armor = 400;
		crew = "332nd_Droid_B1_Crewman";
	};

};
