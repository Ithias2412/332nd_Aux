if (!hasInterface || {!isClass (configFile >> "CfgPatches" >> "zen_custom_modules")}) exitWith {};
["[332nd] Mission Modules", "Mission Helpers", {
	["Mission Helpers", [
		["CHECKBOX", ["Dynamic groups", "Players can make and join groups with the U menu."], ["dynGroups"] call trd_msn_fnc_get],
		["CHECKBOX", ["Respawn at start position", ""], ["respawnStart"] call trd_msn_fnc_get],
		["CHECKBOX", ["Restore arsenal loadout on respawn", ""], ["restoreLoadout"] call trd_msn_fnc_get],
		["CHECKBOX", ["Dynamic simulation", "Switches the engine's dynamic simulation system on or off."], missionNamespace getVariable ["trd_msn_simOn", false]],
		["SLIDER", ["Group activation distance (m)", ""], [200, 3000, trd_msn_dynSimDistance, 0]],
		["CHECKBOX", ["Apply to all AI groups now", "Every AI group without players gets dynamic simulation."], true]
	], {
		params ["_values"];
		_values params ["_groups", "_respawn", "_loadout", "_sim", "_dist", "_all"];
		["trd_msn_set", [[_groups, _respawn, _loadout], [_sim, round _dist, _all], player]] call CBA_fnc_serverEvent;
	}] call zen_dialog_fnc_create;
}] call zen_custom_modules_fnc_register;
