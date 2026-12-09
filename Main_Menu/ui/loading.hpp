class RscDisplayLoadMission: RscStandardDisplay
{
	class controlsBackground
	{
		#include "loadingBackground.hpp"
	};
	class controls
	{
		class ProgressMap: RscProgress
		{
			colorBar[]=MENU_COLOR_ACCENT;
		};
	};
};
class RscDisplayNotFreeze: RscStandardDisplay
{
	class controlsBackground
	{
		#include "loadingBackground.hpp"
	};
	class controls
	{
		class ProgressMap: RscProgress
		{
			colorBar[]=MENU_COLOR_ACCENT;
		};
	};
};
