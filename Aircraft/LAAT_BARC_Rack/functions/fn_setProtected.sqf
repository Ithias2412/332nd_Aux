if (!isServer) exitWith {};

params ["_cargo", "_on"];

if (isNull _cargo) exitWith {};

_cargo setVariable ["trd_rackProtected", _on, true];
[_cargo, _on] remoteExecCall ["trd_BarcRack_fnc_protect", 0, _cargo];
