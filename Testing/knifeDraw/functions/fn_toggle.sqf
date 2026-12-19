params [["_unit", objNull, [objNull]]];

if ([_unit] call AuxMod_332nd_knife_fnc_canStow) exitWith {
	[_unit] call AuxMod_332nd_knife_fnc_stow
};
if ([_unit] call AuxMod_332nd_knife_fnc_canDraw) exitWith {
	[_unit] call AuxMod_332nd_knife_fnc_draw
};

false
