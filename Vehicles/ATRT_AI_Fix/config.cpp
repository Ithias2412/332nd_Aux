class CfgPatches
{
	class 332nd_ATRT_AI_Fix
	{
		author = "Frankenburg";
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] =
		{
			"cba_main",
			"lambs_danger",
			"3AS_ATRT",
			"ls_vehicles",
			"ls_vehicles_atrt"
		};
	};
};

class CfgFunctions
{
	class trd_AtrtFix
	{
		class AtrtFix
		{
			file = "332nd_Aux\Vehicles\ATRT_AI_Fix\functions";
			class pickupInit {};
		};
	};
};

class CfgVehicles
{
	class SoldierWB;
	class 3AS_ATRT_Base: SoldierWB
	{
		fsmDanger = "";
	};
	class ls_blufor_unit_base;
	class ls_vehicle_atrt_base: ls_blufor_unit_base
	{
		fsmDanger = "";
	};
};

class Extended_InitPost_EventHandlers
{
	class 3AS_ATRT_Base
	{
		class 332nd_ATRT_AI_Fix
		{
			init = "if (local (_this select 0)) then {(_this select 0) setVariable ['lambs_danger_disableAI', true, true]};";
		};
	};
	class ls_vehicle_atrt_base
	{
		class 332nd_ATRT_AI_Fix
		{
			init = "if (local (_this select 0)) then {(_this select 0) setVariable ['lambs_danger_disableAI', true, true]};";
		};
		class 332nd_ATRT_No_Pickup
		{
			init = "[_this select 0] call trd_AtrtFix_fnc_pickupInit;";
		};
	};
};
