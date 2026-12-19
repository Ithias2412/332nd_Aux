params [["_unit", objNull, [objNull]]];

if !([_unit] call AuxMod_332nd_knife_fnc_canDraw) exitWith {false};

([_unit, {[_this select 0] call AuxMod_332nd_knife_fnc_isKnife}] call AuxMod_332nd_knife_fnc_findCargoWeapon) params ["_container", "_knife"];

private _previous = currentWeapon _unit;
private _handgun = handgunWeapon _unit;
private _sidearm = [];

if (_handgun != "") then {
	private _all = weaponsItems _unit;
	private _index = _all findIf {(_x select 0) == _handgun};
	_sidearm = if (_index > -1) then {[_all select _index] call AuxMod_332nd_knife_fnc_normalize} else {[_handgun, "", "", "", [], [], ""]};
};

[_container, _knife] call AuxMod_332nd_knife_fnc_takeFromCargo;

if (_handgun != "") then {
	_unit removeWeapon _handgun;
	[_container, _sidearm] call AuxMod_332nd_knife_fnc_putInCargo;
};

[_unit, _knife] call AuxMod_332nd_knife_fnc_equipHandgun;
_unit setVariable ["AuxMod_332nd_knife_sidearm", _handgun];
_unit setVariable ["AuxMod_332nd_knife_previous", _previous];
_unit selectWeapon (_knife select 0);

true
