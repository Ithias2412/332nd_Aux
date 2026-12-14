class CfgPatches 
{
    class 332nd_CIS_Faction_Vehicles_Assault_Craft
	{
		units[] = 
        {
            "332nd_CIS_Assault_Craft",
        };
		weapons[] = 
        {
            ""
        };
		requiredVersion = 0.100000;
		requiredAddons[] = {"3AS_CIS_Wheeled_PAC"};
	};
};

class CfgVehicles
{
	class Car;
	class Car_F: Car
	{
		class NewTurret;
	};
	class Wheeled_APC_F: Car_F
	{
		class Turrets
		{
			class MainTurret: NewTurret
			{
			};
		};
	};
	class APC_Wheeled_01_base_F: Wheeled_APC_F
	{
	};
	class 3AS_PAC_Base_F: APC_Wheeled_01_base_F
	{
		class Turrets: Turrets
		{
			class MainTurret: MainTurret
			{
			};
			class MainTurretR: MainTurret
			{
			};
		};
	};
	class 3AS_PAC_F: 3AS_PAC_Base_F
	{
	};
	class 332nd_CIS_Assault_Craft: 3AS_PAC_F
	{
		faction="332nd_CIS_Faction";
		editorSubcategory = "EdSubcat_332nd_Medium_Vics";
		displayName="Assault Craft";
		editorPreview = "";
		crew = "332nd_Droid_B1_Crewman";
		class Turrets: Turrets
		{
			class MainTurret: MainTurret
			{
				gunBeg = "usti hlavne2";
				gunEnd = "konec hlavne2";
			};
			class MainTurretR: MainTurretR
			{
			};
		};
	};
};