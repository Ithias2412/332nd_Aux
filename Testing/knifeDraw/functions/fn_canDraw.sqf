params [["_unit", objNull, [objNull]]];

alive _unit
&& {local _unit}
&& {isNull objectParent _unit}
&& {!(_unit getVariable ["ACE_isUnconscious", false])}
&& {!([handgunWeapon _unit] call AuxMod_332nd_knife_fnc_isKnife)}
&& {([_unit, {[_this select 0] call AuxMod_332nd_knife_fnc_isKnife}] call AuxMod_332nd_knife_fnc_findCargoWeapon) isNotEqualTo []}
