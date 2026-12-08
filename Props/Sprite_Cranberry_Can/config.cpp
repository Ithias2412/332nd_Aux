class CfgPatches
{
	class 332nd_Can
	{
		units[] = {"332nd_Sprite_Cranberry_Can"};
		requiredAddons[] = {"A3_Data_F","A3_Data_F_Tank_Loadorder","332nd_East_Enia_Faction"};
		weapons[] = {};
		version = 1;
		author = "Ithias";
	};
	
};

class CfgVehicles
{
	class Strategic;
	class 332nd_Sprite_Cranberry_Can: Strategic
    {
		author = "Ithias";
        model = "332nd_Aux\Props\Sprite_Cranberry_Can\332nd_Can.p3d"; 
        displayName = "Sprite Cranberry Can";
        editorCategory = "332nd_Props";
		editorSubcategory = "332nd_Misc_Added_Props_Sub";
        //editorPreview = "CM_Main\Assets\theCube\theCube.jpg";
		vehicleClass = "Prop";
		faction = "prop";
        scope = 2;
        scopecurator = 2;
		hiddenSelections[] = 
		{
			"camo1",
		};
		hiddenSelectionsTextures[] = 
		{
			"332nd_Aux\Props\Sprite_Cranberry_Can\Tex\Camo1_co.paa",
		};
		class SimpleObject
		{
			eden = 0;
			animate[] = {};
			hide[] = {};
			verticalOffset = 1.13;
			verticalOffsetWorld = 0;
			init = "''";
		};
		//
		destrType = "DestructNo";
		eden = 1;
		editorPreview = "";
		placement = "vertical";
		//
    };
};

class CfgEditorSubcategories
{
    class 332nd_Misc_Added_Props_Sub
    {
        displayName = "[332nd] Misc";
    };
};