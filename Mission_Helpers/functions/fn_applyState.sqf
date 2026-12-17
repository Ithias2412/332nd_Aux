params [["_dynGroups", false, [true]], ["_respawnStart", false, [true]], ["_restoreLoadout", true, [true]]];
if (!isServer) exitWith {};
private _wasGroups = ["dynGroups"] call trd_msn_fnc_get;
trd_msn_live = [_dynGroups, _respawnStart, _restoreLoadout];
publicVariable "trd_msn_live";
if (_dynGroups && {isNil "trd_msn_dgServer"}) then {
	trd_msn_dgServer = true;
	["Initialize"] call BIS_fnc_dynamicGroups;
};
if (!_dynGroups && {!isNil "trd_msn_dgServer"} && {_wasGroups}) then {
	trd_msn_dgServer = nil;
	["Terminate"] call BIS_fnc_dynamicGroups;
};
if (_dynGroups isNotEqualTo _wasGroups || {_dynGroups}) then {
	["trd_msn_dg", [_dynGroups], "trd_msn_dg"] call CBA_fnc_globalEventJIP;
};
