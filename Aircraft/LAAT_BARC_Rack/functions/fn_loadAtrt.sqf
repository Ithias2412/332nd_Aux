if (!isServer) exitWith {};

params ["_laat"];

if !([_laat] call trd_BarcRack_fnc_canLoadAtrt) exitWith {};

private _atrt = [_laat] call trd_BarcRack_fnc_nearestAtrt;
if (isNull _atrt) exitWith {};

private _rack = (_laat getVariable ["trd_barcRack", []]) select {!isNull _x};
private _used = _rack apply {_x getVariable ["trd_barcSlot", -1]};
private _free = [0, 1] select {!(_x in _used)};
if (_free isEqualTo []) exitWith {};
private _slot = _free select 0;

([_laat, _atrt] call trd_BarcRack_fnc_slots) params ["_bay", "", "", "", "_floor", "_maxY"];
private _y = (_bay select 1) + 1.2;
if (_slot == 1) then {
	_y = (_y + 3.2) min (_maxY - 1);
};
private _target = [_bay select 0, _y, _floor + 0.05];

_atrt setVariable ["trd_barcSlot", _slot, true];
_atrt setVariable ["trd_barcOffset", +_target, true];
_atrt setVariable ["trd_rackAtrt", true, true];
_rack pushBack _atrt;
_laat setVariable ["trd_barcRack", _rack, true];
[_laat] call trd_BarcRack_fnc_watchLaat;

[_atrt, true] call trd_BarcRack_fnc_setProtected;
_atrt attachTo [_laat, _target];
[_atrt, 180] remoteExec ["setDir", _atrt];

[_laat, _atrt, _target] spawn {
	params ["_laat", "_atrt", "_target"];
	private _offset = +_target;
	for "_i" from 1 to 3 do {
		sleep 0.3;
		if (isNull _atrt || {attachedTo _atrt != _laat} || {!(_atrt in (_laat getVariable ["trd_barcRack", []]))}) exitWith {};
		private _feet = _laat worldToModel (ASLToAGL (getPosASL _atrt));
		_offset = _offset vectorAdd (_target vectorDiff _feet);
		_atrt attachTo [_laat, _offset];
		[_atrt, _laat] call trd_BarcRack_fnc_face;
		_atrt setVariable ["trd_barcOffset", +_offset, true];
	};
};
