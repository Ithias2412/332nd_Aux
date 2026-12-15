if (!hasInterface) exitWith {};

private _load = [
	"trd_BarcRack_Load",
	"Load BARC",
	"",
	{
		params ["_target", "_player"];
		[5, [_target, _player], {
			(_this select 0) params ["_laat"];
			[_laat] remoteExecCall ["trd_BarcRack_fnc_load", 2];
		}, {}, "Loading BARC...", {
			(_this select 0) params ["_laat", "_unit"];
			((_unit distance _laat) < 15) && {[_laat] call trd_BarcRack_fnc_canLoad}
		}] call ace_common_fnc_progressBar;
	},
	{
		params ["_target"];
		[_target] call trd_BarcRack_fnc_canLoad
	}
] call ace_interact_menu_fnc_createAction;

private _loadAtrt = [
	"trd_BarcRack_LoadAtrt",
	"Load AT-RT",
	"",
	{
		params ["_target", "_player"];
		[5, [_target, _player], {
			(_this select 0) params ["_laat"];
			[_laat] remoteExecCall ["trd_BarcRack_fnc_loadAtrt", 2];
		}, {}, "Loading AT-RT...", {
			(_this select 0) params ["_laat", "_unit"];
			((_unit distance _laat) < 15) && {[_laat] call trd_BarcRack_fnc_canLoadAtrt}
		}] call ace_common_fnc_progressBar;
	},
	{
		params ["_target"];
		[_target] call trd_BarcRack_fnc_canLoadAtrt
	}
] call ace_interact_menu_fnc_createAction;

private _unload = [
	"trd_BarcRack_Unload",
	"Drop Cargo",
	"",
	{
		params ["_target"];
		[_target] remoteExecCall ["trd_BarcRack_fnc_unload", 2];
	},
	{
		params ["_target"];
		[_target] call trd_BarcRack_fnc_canUnload
	}
] call ace_interact_menu_fnc_createAction;

private _unloadSelf = [
	"trd_BarcRack_UnloadSelf",
	"Drop Cargo",
	"",
	{
		params ["_target"];
		[_target] remoteExecCall ["trd_BarcRack_fnc_unload", 2];
	},
	{
		params ["_target", "_player"];
		(_player in crew _target) && {[_target] call trd_BarcRack_fnc_canUnload}
	}
] call ace_interact_menu_fnc_createAction;

{
	[_x, 0, ["ACE_MainActions"], _load, true] call ace_interact_menu_fnc_addActionToClass;
	[_x, 0, ["ACE_MainActions"], _loadAtrt, true] call ace_interact_menu_fnc_addActionToClass;
	[_x, 0, ["ACE_MainActions"], _unload, true] call ace_interact_menu_fnc_addActionToClass;
	[_x, 1, ["ACE_SelfActions"], _unloadSelf, true] call ace_interact_menu_fnc_addActionToClass;
} forEach ["332nd_LAAT", "332nd_LAAT_Ball"];
