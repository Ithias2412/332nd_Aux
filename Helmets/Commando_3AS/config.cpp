class CfgPatches
{
	class 332nd_Helmets_Commando_3AS
	{
		author = "Frankenburg";
		units[] = {};
		weapons[] =
		{
			"332nd_3AS_Commando_Helmet"
		};
		requiredVersion = 0.1;
		requiredAddons[] = {"3AS_Characters_Commando"};
	};
};

class CfgWeapons
{
	class ItemCore;
	class 3AS_Katarn_Helmet_Base: ItemCore
	{
		class ItemInfo;
	};
	class 3AS_H_Katarn_Helmet: 3AS_Katarn_Helmet_Base {};
	class 332nd_3AS_Commando_Helmet: 3AS_H_Katarn_Helmet
	{
		author = "Frankenburg";
		dlc = "332nd Aux";
		scope = 2;
		scopeArsenal = 2;
		displayName = "[332nd] Commando Helmet (Katarn)";
		class ItemInfo: ItemInfo
		{
			mass = 1;
			class HitpointsProtectionInfo
			{
				class Face
				{
					armor = 10;
					hitpointName = "HitFace";
					passThrough = 0.1;
				};
				class Head
				{
					armor = 10;
					hitpointName = "HitHead";
					passThrough = 0.1;
				};
				class Neck
				{
					armor = 10;
					hitpointName = "HitNeck";
					passThrough = 0.1;
				};
			};
		};
	};
};
