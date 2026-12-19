params [["_unit", objNull, [objNull]]];

private _wanted = _unit getVariable ["AuxMod_332nd_knife_sidearm", ""];
private _found = [];

if (_wanted != "") then {
	_found = [_unit, {(_this select 0) == (_this select 1)}, _wanted] call AuxMod_332nd_knife_fnc_findCargoWeapon;
};

if (_found isEqualTo []) then {
	_found = [_unit, {
		params ["_class"];
		getNumber (configFile >> "CfgWeapons" >> _class >> "type") == 2 && {!([_class] call AuxMod_332nd_knife_fnc_isKnife)}
	}] call AuxMod_332nd_knife_fnc_findCargoWeapon;
};

_found
