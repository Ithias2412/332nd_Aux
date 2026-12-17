params ["_key"];
private _live = missionNamespace getVariable ["trd_msn_live", []];
private _i = ["dynGroups", "respawnStart", "restoreLoadout"] find _key;
if (_i >= 0 && {(count _live) > _i}) exitWith { _live select _i };
missionNamespace getVariable ["trd_msn_" + _key, false]
