params ["_cargo", "_on"];

if (isNull _cargo) exitWith {};

if (isNil {_cargo getVariable "trd_rackLocalEh"}) then {
	_cargo setVariable ["trd_rackLocalEh", _cargo addEventHandler ["Local", {
		params ["_cargo", "_isLocal"];
		if (_isLocal) then {
			_cargo allowDamage !(_cargo getVariable ["trd_rackProtected", false]);
		};
	}]];
};

if (local _cargo) then {
	_cargo allowDamage !_on;
};
