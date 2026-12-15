params ["_laat"];

if (!alive _laat) exitWith {false};
private _rack = (_laat getVariable ["trd_barcRack", []]) select {!isNull _x};
if ((count _rack) >= 2) exitWith {false};
if ((_rack findIf {!(_x getVariable ["trd_rackAtrt", false])}) >= 0) exitWith {false};
if ((abs (speed _laat) > 3) || {((getPosATL _laat) select 2) > 3}) exitWith {false};

!isNull ([_laat] call trd_BarcRack_fnc_nearestAtrt)
