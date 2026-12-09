class RscDisplayMain: RscStandardDisplay
{
	idd=0;
	idc=1;
	enableDisplay=1;
	text=MENU_DATA(slide_1_co.paa);
	class RscActiveText;
	class RscActivePicture: RscActiveText
	{
		style=48;
		color[]={1,1,1,0.5};
		colorActive[]={1,1,1,1};
	};
	class Spotlight
	{
	};
	class controls
	{
		#include "hiddenVanilla.hpp"
		#include "header.hpp"
		#include "navItems.hpp"
		#include "footItems.hpp"
		#include "eggs.hpp"
		#include "boot.hpp"
	};
	class controlsBackground
	{
		#include "background.hpp"
	};
};
