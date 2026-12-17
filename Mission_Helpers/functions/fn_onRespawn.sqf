params ["_unit"];
if (!local _unit || {_unit isNotEqualTo player}) exitWith {};
if (["respawnStart"] call trd_msn_fnc_get) then {
	private _start = missionNamespace getVariable ["trd_msn_start", []];
	if (_start isNotEqualTo []) then {
		_start params ["_pos", "_dir"];
		_unit setDir _dir;
		_unit setPosASL _pos;
	};
};
if (["restoreLoadout"] call trd_msn_fnc_get) then {
	private _saved = missionNamespace getVariable ["trd_msn_loadout", []];
	if (_saved isNotEqualTo []) then {
		[{
			params ["_unit", "_saved"];
			if (alive _unit) then {
				_unit setUnitLoadout _saved;
				["Arsenal loadout restored."] call ace_common_fnc_displayTextStructured;
			};
		}, [_unit, _saved], 0.5] call CBA_fnc_waitAndExecute;
	};
};
