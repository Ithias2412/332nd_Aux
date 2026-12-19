if (!hasInterface) exitWith {};

[
	"332nd Aux",
	"AuxMod_332nd_knife_toggle",
	["Draw / put away knife", "Swaps your sidearm for the knife you carry in your uniform, vest or backpack, and back again."],
	{
		[call CBA_fnc_currentUnit] call AuxMod_332nd_knife_fnc_toggle
	},
	{}
] call CBA_fnc_addKeybind;
