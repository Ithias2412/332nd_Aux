class CfgPatches 
{
    class 332nd_CIS_Faction_Vehicles_Vulture
	{
		units[] = 
        {
            "332nd_CIS_Vulture",
			"332nd_CIS_Vulture_Missiles",
        };
		weapons[] = 
        {
            ""
        };
		requiredVersion = 0.100000;
		requiredAddons[] = {};
	};
};

class CfgVehicles
{
	class 3AS_CIS_Vulture_F;
	class 332nd_CIS_Vulture: 3AS_CIS_Vulture_F
	{
		faction="332nd_CIS_Faction";
		editorSubcategory = "EdSubcat_332nd_Planes";
		displayName="Vulture";
		//armor = 200;
		editorPreview = "";
		crew = "332nd_Droid_B1_Pilot";
		weapons[] = {"3AS_Vulture_Cannon","332nd_CMFlareLauncher_CIS"};
		magazines[] = {"3AS_300Rnd_Vulture_Shells","3AS_300Rnd_Vulture_Shells","3AS_300Rnd_Vulture_Shells","332nd_240Rnd_CMFlare_Chaff_Magazine_CIS"};
	};
	class Plane_Fighter_03_base_F;
	class Plane_Fighter_03_dynamicLoadout_base_F: Plane_Fighter_03_base_F
	{
		class Components;
	};
	class 3AS_Vulture_Base_F: Plane_Fighter_03_dynamicLoadout_base_F
	{
		class Components: Components 
		{
			class TransportPylonsComponent;
		};
	};
	class 3AS_CIS_Vulture_AA_F: 3AS_Vulture_Base_F
	{
		class Components: Components 
		{
			class TransportPylonsComponent: TransportPylonsComponent
			{
				
			};
		};
	};
	class 332nd_CIS_Vulture_Missiles: 3AS_CIS_Vulture_AA_F
	{
		faction="332nd_CIS_Faction";
		editorSubcategory = "EdSubcat_332nd_Planes";
		displayName="Vulture (Advanced)";
		//armor = 200;
		editorPreview = "";
		crew = "332nd_Droid_B1_Pilot";
		weapons[] = {"3AS_Vulture_Cannon","332nd_CMFlareLauncher_CIS"};
		magazines[] = {"3AS_300Rnd_Vulture_Shells","3AS_300Rnd_Vulture_Shells","3AS_300Rnd_Vulture_Shells","332nd_240Rnd_CMFlare_Chaff_Magazine_CIS"};
		class Components: Components
		{
			class TransportPylonsComponent: TransportPylonsComponent
			{
				class pylons
				{
					class pylons1
					{
						attachment = "332nd_CIS_A2A_Missile_Mag";
						hardpoints[] = {"332nd_CIS_A2A_Missile",};
						maxweight = 300;
						name = "3AS_Vulture_MFD";
						priority = 13;
						UIposition[] = {0.6,0.45};
					};
					class pylons2: pylons1
					{
						mirroredMissilePos = 1;
						UIposition[] = {0.05,0.45};
					};
				};
			};
		};
	};
};


class CfgWeapons
{
	class CMFlareLauncher;
	class 332nd_CMFlareLauncher_CIS: CMFlareLauncher
	{
		magazines[] = {"332nd_240Rnd_CMFlare_Chaff_Magazine_CIS"};
	};
};

class CfgMagazines
{
	class 240Rnd_CMFlare_Chaff_Magazine;
	class 332nd_240Rnd_CMFlare_Chaff_Magazine_CIS: 240Rnd_CMFlare_Chaff_Magazine
	{
		ammo = "332nd_CMflare_Chaff_Ammo_CIS";
	};
};

class CfgAmmo
{
	class CMflare_Chaff_Ammo;
	class 332nd_CMflare_Chaff_Ammo_CIS: CMflare_Chaff_Ammo
	{
		effectsSmoke = "332nd_CounterMeasureChaff_CIS";
	};
};

class CounterMeasureChaff
{
	class Cmeasures1;
	class Cmeasures1L;
	class Cmeasures1M;
	class Cmeasures2;
	class Cmeasures3;
	class Light1;
};

class 332nd_CounterMeasureChaff_CIS: CounterMeasureChaff
{
	class Cmeasures1: Cmeasures1
	{
		type = "332nd_Cmeasures1_CIS";
	};
	class Cmeasures1L: Cmeasures1L
	{
		type = "332nd_Cmeasures1L_CIS";
	};
	class Cmeasures1M: Cmeasures1M
	{
		type = "332nd_Cmeasures1M_CIS";
	};
	class Cmeasures2: Cmeasures2
	{
		type = "332nd_Cmeasures2_CIS";
	};
	class Cmeasures3: Cmeasures3
	{
		type = "332nd_Cmeasures3_CIS";
	};
	class Light1: Light1
	{
		type = "332nd_CmeasuresLight_CIS";
	};
};