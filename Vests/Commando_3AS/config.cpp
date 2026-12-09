class CfgPatches
{
	class 332nd_Vests_Commando_3AS
	{
		author = "Frankenburg";
		units[] = {};
		weapons[] =
		{
			"332nd_3AS_Commando_Vest_Demo",
			"332nd_3AS_Commando_Vest_Tech",
			"332nd_3AS_Commando_Vest_Sniper",
			"332nd_3AS_Commando_Vest_TL",
			"332nd_3AS_Commando_Vest_TL_Orange"
		};
		requiredVersion = 0.1;
		requiredAddons[] = {"3AS_Characters_Commando"};
	};
};

class CfgWeapons
{
	class ItemCore;
	class 3AS_Katarn_Vest_Demo_Base: ItemCore
	{
		class ItemInfo;
	};
	class 3AS_V_Katarn_Vest_Demo: 3AS_Katarn_Vest_Demo_Base {};
	class 3AS_Katarn_Vest_Tech_Base: ItemCore
	{
		class ItemInfo;
	};
	class 3AS_V_Katarn_Vest_Tech: 3AS_Katarn_Vest_Tech_Base {};
	class 3AS_Katarn_Vest_Sniper_Base: ItemCore {};
	class 3AS_Katarn_Vest_Sniper: 3AS_Katarn_Vest_Sniper_Base
	{
		class ItemInfo;
	};
	class 3AS_Katarn_Vest_Team_Leader_Base: ItemCore {};
	class 3AS_Katarn_Vest_Team_Leader: 3AS_Katarn_Vest_Team_Leader_Base
	{
		class ItemInfo;
	};
	class 3AS_Katarn_Vest_Team_Leader_Foxtrot: 3AS_Katarn_Vest_Team_Leader_Base
	{
		class ItemInfo;
	};

	class 332nd_3AS_Commando_Vest_Demo: 3AS_V_Katarn_Vest_Demo
	{
		author = "Frankenburg";
		dlc = "332nd Aux";
		scope = 2;
		scopeArsenal = 2;
		displayName = "[332nd] Commando Vest (Demolitions)";
		class ItemInfo: ItemInfo
		{
			containerClass = "Supply60";
			vestType = "Rebreather";
			mass = 80;
		};
	};
	class 332nd_3AS_Commando_Vest_Tech: 3AS_V_Katarn_Vest_Tech
	{
		author = "Frankenburg";
		dlc = "332nd Aux";
		scope = 2;
		scopeArsenal = 2;
		displayName = "[332nd] Commando Vest (Technician)";
		class ItemInfo: ItemInfo
		{
			containerClass = "Supply60";
			vestType = "Rebreather";
			mass = 80;
		};
	};
	class 332nd_3AS_Commando_Vest_Sniper: 3AS_Katarn_Vest_Sniper
	{
		author = "Frankenburg";
		dlc = "332nd Aux";
		scope = 2;
		scopeArsenal = 2;
		displayName = "[332nd] Commando Vest (Sniper)";
		class ItemInfo: ItemInfo
		{
			containerClass = "Supply60";
			vestType = "Rebreather";
			mass = 80;
		};
	};
	class 332nd_3AS_Commando_Vest_TL: 3AS_Katarn_Vest_Team_Leader
	{
		author = "Frankenburg";
		dlc = "332nd Aux";
		scope = 2;
		scopeArsenal = 2;
		displayName = "[332nd] Commando Vest (Team Leader)";
		class ItemInfo: ItemInfo
		{
			containerClass = "Supply60";
			vestType = "Rebreather";
			mass = 80;
		};
	};
	class 332nd_3AS_Commando_Vest_TL_Orange: 3AS_Katarn_Vest_Team_Leader_Foxtrot
	{
		author = "Frankenburg";
		dlc = "332nd Aux";
		scope = 2;
		scopeArsenal = 2;
		displayName = "[332nd] Commando Vest (Team Leader / Orange)";
		class ItemInfo: ItemInfo
		{
			containerClass = "Supply60";
			vestType = "Rebreather";
			mass = 80;
		};
	};
};
