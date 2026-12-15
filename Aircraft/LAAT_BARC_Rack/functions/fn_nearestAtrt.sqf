params ["_laat"];

private _rack = _laat getVariable ["trd_barcRack", []];
private _list = (_laat nearEntities [["ls_vehicle_atrt_base", "3AS_ATRT_Base"], 25]) select {
	alive _x && {isNull attachedTo _x} && {!isPlayer _x} && {!(_x in _rack)}
};

if (_list isEqualTo []) exitWith {objNull};

([_list, [_laat], {_x distance _input0}, "ASCEND"] call BIS_fnc_sortBy) select 0
