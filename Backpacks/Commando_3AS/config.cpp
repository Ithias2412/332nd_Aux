class CfgPatches
{
	class 332nd_Backpacks_Commando_3AS
	{
		author = "Frankenburg";
		units[] =
		{
			"332nd_3AS_Commando_Backpack",
			"332nd_3AS_Commando_Backpack_LR"
		};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"3AS_Characters_Commando"};
	};
};

class CfgVehicles
{
	class 3AS_B_Katarn_Backpack;

	class 332nd_3AS_Commando_Backpack: 3AS_B_Katarn_Backpack
	{
		author = "Frankenburg";
		dlc = "332nd Aux";
		scope = 2;
		scopeArsenal = 2;
		displayName = "[332nd] Commando Backpack (Katarn)";
		maximumLoad = 320;
		mass = 40;
		tf_hasLRradio = 0;
		hiddenSelectionsTextures[] = {"\3AS\3AS_Characters\Commando\data\Katarn_Backpack_Standard_CO.paa"};
	};

	class 332nd_3AS_Commando_Backpack_LR: 332nd_3AS_Commando_Backpack
	{
		author = "Frankenburg";
		displayName = "[332nd] Commando Backpack (Katarn LR)";
		maximumLoad = 258;
		mass = 40;
		tf_isolatedAmount = 0.64999998;
		tf_encryptionCode = "tf_west_radio_code";
		tf_dialog = "anarc210_radio_dialog";
		tf_subtype = "digital_lr";
		tf_range = 300000;
		tf_dialogUpdate = "[""%1""] call TFAR_fnc_updateLRDialogToChannel;";
		tf_hasLRradio = 1;
	};
};
