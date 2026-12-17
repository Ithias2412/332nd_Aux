["trd_msn_dg", { _this call trd_msn_fnc_dynGroupsLocal; }] call CBA_fnc_addEventHandler;
if (!hasInterface) exitWith {};
["trd_msn_msg", { params ["_text"]; [_text] call ace_common_fnc_displayTextStructured; }] call CBA_fnc_addEventHandler;
[{ !isNull player && {alive player} }, {
	trd_msn_start = [getPosASL player, getDir player];
	[["dynGroups"] call trd_msn_fnc_get] call trd_msn_fnc_dynGroupsLocal;
}] call CBA_fnc_waitUntilAndExecute;
["CAManBase", "Respawn", { _this call trd_msn_fnc_onRespawn; }] call CBA_fnc_addClassEventHandler;
["ace_arsenal_displayClosed", {
	[{
		if (!(["restoreLoadout"] call trd_msn_fnc_get) || {!alive player}) exitWith {};
		trd_msn_loadout = getUnitLoadout player;
	}, [], 0.3] call CBA_fnc_waitAndExecute;
}] call CBA_fnc_addEventHandler;
private _save = ["trd_msn_saveLoadout", "Keep this loadout for respawn", "\a3\ui_f\data\IGUI\Cfg\Actions\gear_ca.paa", {
	params ["", "_player"];
	trd_msn_loadout = getUnitLoadout _player;
	["Loadout kept for respawn."] call ace_common_fnc_displayTextStructured;
}, {
	["restoreLoadout"] call trd_msn_fnc_get
}] call ace_interact_menu_fnc_createAction;
["CAManBase", 1, ["ACE_SelfActions", "ACE_Equipment"], _save, true] call ace_interact_menu_fnc_addActionToClass;
