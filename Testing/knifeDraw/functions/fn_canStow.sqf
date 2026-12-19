params [["_unit", objNull, [objNull]]];

alive _unit
&& {local _unit}
&& {isNull objectParent _unit}
&& {!(_unit getVariable ["ACE_isUnconscious", false])}
&& {[handgunWeapon _unit] call AuxMod_332nd_knife_fnc_isKnife}
&& {(([_unit] call AuxMod_332nd_knife_fnc_findSidearm) isNotEqualTo []) || {_unit canAdd (handgunWeapon _unit)}}
