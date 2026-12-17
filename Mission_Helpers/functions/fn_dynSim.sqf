params [["_on", true, [true]], ["_distance", 800, [0]], ["_allGroups", true, [true]]];
if (!isServer) exitWith {};
enableDynamicSimulationSystem _on;
missionNamespace setVariable ["trd_msn_simOn", _on, true];
"Group" setDynamicSimulationDistance _distance;
if (!_on || {!_allGroups}) exitWith { 0 };
private _n = 0;
{
	if (((units _x) findIf { isPlayer _x }) < 0 && {(units _x) isNotEqualTo []} && {!dynamicSimulationEnabled _x}) then {
		_x enableDynamicSimulation true;
		_n = _n + 1;
	};
} forEach allGroups;
_n
