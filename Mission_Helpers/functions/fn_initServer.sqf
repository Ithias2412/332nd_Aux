if (!isServer) exitWith {};
["trd_msn_set", {
	params ["_state", "_sim", "_caller"];
	if (isNull (getAssignedCuratorLogic _caller)) exitWith {};
	_state call trd_msn_fnc_applyState;
	private _n = _sim call trd_msn_fnc_dynSim;
	["trd_msn_msg", [format ["Mission helpers updated. %1 more AI groups use dynamic simulation.", _n]], _caller] call CBA_fnc_targetEvent;
}] call CBA_fnc_addEventHandler;
[trd_msn_dynGroups, trd_msn_respawnStart, trd_msn_restoreLoadout] call trd_msn_fnc_applyState;
if (trd_msn_dynSimStart) then {
	[{ [true, trd_msn_dynSimDistance, true] call trd_msn_fnc_dynSim; }, [], 5] call CBA_fnc_waitAndExecute;
};
