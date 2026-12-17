if (!hasInterface || {!isClass (configFile >> "CfgPatches" >> "zen_custom_modules")}) exitWith {};
["[332nd] Mission Modules", "Populate Area", {
	params ["_pos"];
	private _pools = call trd_pop_fnc_pools;
	if (_pools isEqualTo []) exitWith { ["No unit pools are defined."] call zen_common_fnc_showMessage; };
	private _names = _pools apply { getText (_x >> "displayName") };
	private _ids = [];
	{ _ids pushBack _forEachIndex; } forEach _pools;
	["Populate Area", [
		["SLIDER", ["Radius (m)", "Area around the module to fill."], [50, 1500, 250, 0]],
		["COMBO", ["Units", "Which unit pool to use."], [_ids, _names, 0]],
		["SLIDER", ["Garrison units", "Units placed at building positions."], [0, 150, 20, 0]],
		["SLIDER", ["Most per building", "Spreads the garrison across buildings."], [1, 8, 3, 0]],
		["SLIDER", ["Patrol groups", ""], [0, 15, 3, 0]],
		["SLIDER", ["Patrol group size", ""], [2, 10, 4, 0]],
		["CHECKBOX", ["Garrison holds position", "Garrison units do not leave their building."], true],
		["CHECKBOX", ["Dynamic simulation", "Spawned groups use dynamic simulation, and the system is switched on if it is off."], trd_pop_dynSim]
	], {
		params ["_values", "_args"];
		_args params ["_pos", "_pools"];
		_values params ["_radius", "_pool", "_garrison", "_perBuilding", "_patrols", "_patrolSize", "_hold", "_dynSim"];
		private _poolName = configName (_pools select _pool);
		["trd_pop_request", [[ASLToAGL _pos, round _radius, round _garrison, round _perBuilding, round _patrols, round _patrolSize, _poolName, _hold, _dynSim], player]] call CBA_fnc_serverEvent;
	}, {}, [_pos, _pools]] call zen_dialog_fnc_create;
}] call zen_custom_modules_fnc_register;
