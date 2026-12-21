class CfgPatches 
{
	class 332nd_V_Wing
	{
		requiredAddons[] = 
		{
			"3AS_Vwing_base",
		};
		units[] = 
        {
			"332nd_V_Wing",
        };
		weapons[] = 
        {
            "",
        };
	};
};
class SensorTemplatePassiveRadar;
class SensorTemplateAntiRadiation;
class SensorTemplateActiveRadar;
class SensorTemplateIR;
class SensorTemplateVisual;
class SensorTemplateMan;
class SensorTemplateLaser;
class SensorTemplateNV;
class SensorTemplateDataLink;
class DefaultVehicleSystemsDisplayManagerLeft
{
	class components;
};
class DefaultVehicleSystemsDisplayManagerRight
{
	class components;
};
class VehicleSystemsTemplateLeftPilot: DefaultVehicleSystemsDisplayManagerLeft
{
	class components;
};
class VehicleSystemsTemplateRightPilot: DefaultVehicleSystemsDisplayManagerRight
{
	class components;
};
class components;


class CfgVehicles
{
	class thingX;
	class Motorcycle;
	class Air;
	class Plane: Air
	{
		class NewTurret;
		class ViewPilot;
		class HitPoints
		{
			class HitHull;
		};
	};
	class Plane_Base_F: Plane
	{
		class AnimationSources;
		class HitPoints: HitPoints
		{
			class HitHull;
		};
		class Components;
		class ViewPilot;
	};
	class Plane_Fighter_03_base_F: Plane_Base_F{};
    class 3AS_Vwing_base: Plane_Fighter_03_base_F
    {
		class Components: Components
		{
			
		};
	};
	class 332nd_V_Wing: 3AS_Vwing_base
	{
		author = "Cherryy";
		displayName = "[332nd] V-Wing Nimbus Fighter";
		faction = "332nd_Faction";
		magazines[] = 
		{
            "332nd_V_Wing_Mag",
            "332nd_V_Wing_Mag",
			"300Rnd_CMFlare_Chaff_Magazine",
			"300Rnd_CMFlare_Chaff_Magazine",
			"300Rnd_CMFlare_Chaff_Magazine",
		};
		weapons[] = 
		{
			"332nd_V_Wing_Cannon",
			"CMFlareLauncher",
		};
		hiddenselections[] = {"camo1","camo4","camo5"};
		hiddenselectionstextures[] = 
		{
		"332nd_Aux\Aircraft\V_Wing\tex\332nd_VWing_Main.paa",
		"3AS\3AS_Vwing\data\Vwing_AstromechDroid_co.paa",
		"332nd_Aux\Aircraft\V_Wing\tex\332nd_VWing_Wings.paa"
		};
		stallSpeed = 100;
		airBrake = 55;
		airBrakeFrictionCoef = 60;
		maxGForce = 20;
        class AnimationSources: AnimationSources
		{
			class Muzzle_flash
			{
				source = "ammorandom";
				weapon = "332nd_V_Wing_Cannon";
			};
		};
	};
};

class CfgAmmo
{

    class BulletBase;
    class B_20mm;
    class 3as_Arc_Light_Energy_shell: B_20mm
	{
        class Components: Components
        {
            
        };
    };
    class 3AS_Vwing_Medium_Energy_Shells: 3as_Arc_Light_Energy_shell
	{
        class Components: Components
        {
            
        };
    };
    class 332nd_V_Wing_Cannon_Ammo: 3AS_Vwing_Medium_Energy_Shells
	{
		warheadName = "AP";
		explosive = 0;
		model = "\3AS\3AS_Weapons\Data\tracer_blue";
        effectFly = "3AS_PlasmaBolt_Medium_Blue_Fly";
	};
}

class CfgMagazines
{
    class CA_Magazine;
	class VehicleMagazine;
	class 60RND_40MM_GPR_shells: VehicleMagazine{};
    class 3as_ARC_1000Rnd_Light_shells: 60RND_40MM_GPR_shells
	{
        class Components: Components
        {
            
        };
    };
    class 3as_Vwing_700Rnd_Medium_shells: 3as_ARC_1000Rnd_Light_shells
	{
        class Components: Components
        {
            
        };
    };
    class 332nd_V_Wing_Mag: 3as_Vwing_700Rnd_Medium_shells
	{
        count = 1000;
        ammo = "332nd_V_Wing_Cannon_Ammo";

    };
}

class CfgWeapons
{
    class CannonCore;
    class Cannon_30mm_Plane_CAS_02_F: CannonCore
	{
        class Components: Components
        {
            
        };
    };
    class 3as_ARC_Light_Canon: Cannon_30mm_Plane_CAS_02_F
	{
        class Components: Components
        {
            
        };
    };
    class 3as_Vwing_Medium_Cannon: 3as_ARC_Light_Canon
	{
        class Components: Components
        {
            
        };
    };
    class 332nd_V_Wing_Cannon: 3as_Vwing_Medium_Cannon 
    {
        displayName = "V Wing Medium Cannon";
        reloadTime = 0.12;
        burst = 15;
        magazines[] = {"332nd_V_Wing_Mag"};
        canLock = 2;
        ballisticsComputer = "1+ 4 + 2 + 8";
    };
};