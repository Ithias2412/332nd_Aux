params [["_container", objNull, [objNull]], ["_entry", [], [[]]]];

private _items = (weaponsItemsCargo _container) apply {[_x] call AuxMod_332nd_knife_fnc_normalize};
private _index = _items findIf {_x isEqualTo _entry};
if (_index < 0) then {
	_index = _items findIf {(_x select 0) == (_entry select 0)};
};
if (_index < 0) exitWith {false};

_items deleteAt _index;
clearWeaponCargoGlobal _container;
{
	[_container, _x] call AuxMod_332nd_knife_fnc_putInCargo;
} forEach _items;

true
