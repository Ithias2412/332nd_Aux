class CfgPatches
{
	class 332nd_KnifeDraw
	{
		name = "332nd Knife Draw";
		units[] = {};
		weapons[] = {};
		requiredVersion = 2.14;
		requiredAddons[] = {"cba_common", "cba_keybinding", "ace_interact_menu", "332nd_aceTest"};
		author = "Frankie";
		authors[] = {""};
	};
};

class CfgFunctions
{
	class AuxMod_332nd_knife
	{
		tag = "AuxMod_332nd_knife";

		class Knife
		{
			file = "\332nd_Aux\Testing\knifeDraw\functions";
			class isKnife {};
			class normalize {};
			class findCargoWeapon {};
			class takeFromCargo {};
			class putInCargo {};
			class equipHandgun {};
			class findSidearm {};
			class canDraw {};
			class canStow {};
			class draw {};
			class stow {};
			class toggle {};
			class keybind { preInit = 1; };
		};
	};
};

class CfgVehicles
{
	class Man;
	class CAManBase: Man
	{
		class ACE_SelfActions
		{
			class 332nd_ace_mainAction
			{
				class 332nd_knife_draw
				{
					displayName = "Draw Knife";
					condition = "[_player] call AuxMod_332nd_knife_fnc_canDraw";
					statement = "[_player] call AuxMod_332nd_knife_fnc_draw";
					exceptions[] = {};
					icon = "";
				};
				class 332nd_knife_stow
				{
					displayName = "Put Away Knife";
					condition = "[_player] call AuxMod_332nd_knife_fnc_canStow";
					statement = "[_player] call AuxMod_332nd_knife_fnc_stow";
					exceptions[] = {};
					icon = "";
				};
			};
		};
	};
};
