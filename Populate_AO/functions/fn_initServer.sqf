if (!isServer) exitWith {};
["trd_pop_request", {
	params ["_args", "_caller"];
	if (!isNull _caller && {isNull (getAssignedCuratorLogic _caller)}) exitWith {};
	(_args + [_caller]) call trd_pop_fnc_populate;
}] call CBA_fnc_addEventHandler;
