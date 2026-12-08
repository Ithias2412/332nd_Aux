params ["_atrt"];

if (!hasInterface) exitWith {};

[{
	params ["_atrt"];
	if (isNull _atrt) exitWith {};

	private _title = localize "STR_ls_common_pickUp";
	{
		if (((_atrt actionParams _x) param [0, ""]) isEqualTo _title) then {
			_atrt removeAction _x;
		};
	} forEach (actionIDs _atrt);

	_atrt addAction [_title, {
			[ls_player, (_this select 0)] call ls_vehicles_fnc_atrt_carry;
		}, [], 999, true, true, "", toString {
			(isNull attachedTo _originalTarget) && {[ls_player, _originalTarget] call ls_vehicles_fnc_atrt_canCarry}
		}, 4
	];
}, [_atrt], 0.5] call CBA_fnc_waitAndExecute;
