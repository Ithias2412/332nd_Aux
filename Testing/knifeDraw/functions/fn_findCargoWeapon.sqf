params [["_unit", objNull, [objNull]], ["_filter", {false}, [{}]], ["_args", []]];

private _result = [];
{
	private _container = _x;
	private _items = weaponsItemsCargo _container;
	private _index = _items findIf {[_x select 0, _args] call _filter};
	if (_index > -1) exitWith {
		_result = [_container, [_items select _index] call AuxMod_332nd_knife_fnc_normalize];
	};
} forEach ([uniformContainer _unit, vestContainer _unit, backpackContainer _unit] select {!isNull _x});

_result
