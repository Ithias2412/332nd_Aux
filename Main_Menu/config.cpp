#include "script_macros.hpp"

class CfgPatches
{
	class 332nd_Main
	{
		author="Ithias";
		requiredAddons[]=
		{
			"A3_Data_F_Enoch_Loadorder",
			"3AS_Main_Intro",
			"ls_compat_tas",
			"ls_compat_tas_terrains"
		};
		requiredVersion=0.1;
		units[]={};
		weapons[]={};
	};
};

#include "CfgMainMenu.hpp"
#include "CfgFunctions.hpp"
#include "CfgMusic.hpp"
#include "CfgMissions.hpp"
#include "CfgCommands.hpp"
#include "CfgHiddenWarnings.hpp"

class RscStandardDisplay;
class RscText;
class RscPicture;
class RscPictureKeepAspect;
class RscButton;
class RscControlsGroupNoScrollbars;
class RscProgress;

#include "ui\baseControls.hpp"
#include "ui\RscDisplayStart.hpp"
#include "ui\RscDisplayMain.hpp"
#include "ui\RscMsgBox.hpp"
#include "ui\loading.hpp"
