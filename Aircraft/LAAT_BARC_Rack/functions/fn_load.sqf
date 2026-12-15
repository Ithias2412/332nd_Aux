if (!isServer) exitWith {};

params ["_laat"];

if !([_laat] call trd_BarcRack_fnc_canLoad) exitWith {};

private _barc = [_laat] call trd_BarcRack_fnc_nearestBarc;
if (isNull _barc) exitWith {};

private _rack = (_laat getVariable ["trd_barcRack", []]) select {!isNull _x};
private _used = _rack apply {_x getVariable ["trd_barcSlot", -1]};
private _free = [0, 1] select {!(_x in _used)};
if (_free isEqualTo []) exitWith {};
private _slot = _free select 0;

([_laat, _barc] call trd_BarcRack_fnc_slots) params ["", "_slots"];
private _offset = _slots select _slot;

_barc setVariable ["trd_barcSlot", _slot, true];
_barc setVariable ["trd_barcOffset", _offset, true];
_rack pushBack _barc;
_laat setVariable ["trd_barcRack", _rack, true];
[_laat] call trd_BarcRack_fnc_watchLaat;

[_barc, true] call trd_BarcRack_fnc_setProtected;
[_barc, true] remoteExec ["lock", _barc];
_barc attachTo [_laat, _offset];
[_barc, 180] remoteExec ["setDir", _barc];
