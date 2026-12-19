params [["_unit", objNull, [objNull]], ["_entry", [], [[]]]];

_entry params ["_weapon", "_muzzle", "_pointer", "_optic", "_magazine", "_magazineGL", "_bipod"];

[_unit, _weapon] call CBA_fnc_addWeaponWithoutItems;
{
	if (_x != "") then {
		_unit addHandgunItem _x;
	};
} forEach [_muzzle, _pointer, _optic, _bipod];

_magazine params [["_magazineClass", ""], ["_ammo", 0]];
if (_magazineClass != "") then {
	_unit addWeaponItem [_weapon, [_magazineClass, _ammo], true];
};

handgunWeapon _unit == _weapon
