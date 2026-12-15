if (!isServer) exitWith {};

params ["_laat"];

if (_laat getVariable ["trd_rackWatched", false]) exitWith {};
_laat setVariable ["trd_rackWatched", true];

private _clear = {
	params ["_laat"];
	private _rack = (_laat getVariable ["trd_barcRack", []]) select {!isNull _x};
	_laat setVariable ["trd_barcRack", [], true];
	{
		private _cargo = _x;
		{
			if (_x isKindOf "CAManBase") then {detach _x};
		} forEach (attachedObjects _cargo);
		deleteVehicle _cargo;
	} forEach _rack;
};

_laat setVariable ["trd_rackClear", _clear];

_laat addMPEventHandler ["MPKilled", {
	params ["_laat"];
	if (isServer) then {[_laat] call (_laat getVariable ["trd_rackClear", {}])};
}];

_laat addEventHandler ["Deleted", {
	params ["_laat"];
	[_laat] call (_laat getVariable ["trd_rackClear", {}]);
}];
