params [["_unit", objNull, [objNull]]];

if !([_unit] call AuxMod_332nd_knife_fnc_canStow) exitWith {false};

private _knifeClass = handgunWeapon _unit;
private _all = weaponsItems _unit;
private _index = _all findIf {(_x select 0) == _knifeClass};
private _knife = if (_index > -1) then {[_all select _index] call AuxMod_332nd_knife_fnc_normalize} else {[_knifeClass, "", "", "", [], [], ""]};
private _previous = _unit getVariable "AuxMod_332nd_knife_previous";

([_unit] call AuxMod_332nd_knife_fnc_findSidearm) params [["_container", objNull], ["_sidearm", []]];

private _target = _container;
if (isNull _target) then {
	{
		_x params ["_box", "_fits"];
		if (_fits) exitWith {
			_target = _box;
		};
	} forEach [
		[uniformContainer _unit, _unit canAddItemToUniform _knifeClass],
		[vestContainer _unit, _unit canAddItemToVest _knifeClass],
		[backpackContainer _unit, _unit canAddItemToBackpack _knifeClass]
	];
};
if (isNull _target) exitWith {false};

_unit removeWeapon _knifeClass;

if (_sidearm isNotEqualTo []) then {
	[_target, _sidearm] call AuxMod_332nd_knife_fnc_takeFromCargo;
	[_target, _knife] call AuxMod_332nd_knife_fnc_putInCargo;
	[_unit, _sidearm] call AuxMod_332nd_knife_fnc_equipHandgun;
} else {
	[_target, _knife] call AuxMod_332nd_knife_fnc_putInCargo;
};

_unit setVariable ["AuxMod_332nd_knife_sidearm", nil];
_unit setVariable ["AuxMod_332nd_knife_previous", nil];

if (isNil "_previous") then {
	_previous = handgunWeapon _unit;
};
if (_previous != "" && {_previous in [primaryWeapon _unit, secondaryWeapon _unit, handgunWeapon _unit]}) then {
	_unit selectWeapon _previous;
} else {
	_unit action ["SwitchWeapon", _unit, _unit, 299];
};

true
