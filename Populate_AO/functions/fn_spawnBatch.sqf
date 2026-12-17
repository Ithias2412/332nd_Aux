params ["_state"];
_state params ["_jobs", "_groups", "_side", "_hold", "_dynSim", "_caller", "_made"];
private _n = (round trd_pop_batchSize) min (count _jobs);
private _batch = _jobs select [0, _n];
_jobs deleteRange [0, _n];
private _new = [];
{
	private _job = _x;
	private _grp = grpNull;
	if ((_job select 0) isNotEqualTo "group") then { _grp = _groups param [_job select 1, grpNull]; };
	switch (_job select 0) do {
		case "group": {
			private _g = createGroup _side;
			_groups set [_job select 1, _g];
			if (_dynSim) then { _g enableDynamicSimulation true; };
		};
		case "unit": {
			_job params ["", "", "_class", "_spot"];
			if (!isNull _grp) then {
				private _unit = _grp createUnit [_class, _spot, [], 0, "CAN_COLLIDE"];
				_unit setPosASL (AGLToASL _spot);
				_unit setDir random 360;
				if (_hold) then { _unit disableAI "PATH"; } else { doStop _unit; };
				_unit setUnitPos "UP";
				_new pushBack _unit;
				_grp deleteGroupWhenEmpty true;
			};
		};
		case "pstart": {
			_job params ["", "", "_centre", "_radius"];
			if (!isNull _grp) then {
				private _start = [_centre, 0, _radius, 3, 0, 0.5, 0, [], [_centre, _centre]] call BIS_fnc_findSafePos;
				if ((count _start) < 3) then { _start pushBack 0; };
				_grp setVariable ["trd_pop_start", _start];
			};
		};
		case "punit": {
			_job params ["", "", "_class"];
			if (!isNull _grp) then {
				_new pushBack (_grp createUnit [_class, _grp getVariable ["trd_pop_start", [0, 0, 0]], [], 6, "FORM"]);
				_grp deleteGroupWhenEmpty true;
			};
		};
		case "proute": {
			_job params ["", "", "_centre", "_radius"];
			if (!isNull _grp) then {
				[_grp, _centre, _radius * 0.8, 5, "MOVE", "SAFE", "YELLOW", "LIMITED", "COLUMN", "", [3, 6, 9]] call CBA_fnc_taskPatrol;
			};
		};
	};
} forEach _batch;
if (_new isNotEqualTo []) then {
	_made set [0, (_made select 0) + count _new];
	{ _x addCuratorEditableObjects [_new, false]; } forEach allCurators;
};
if (_jobs isEqualTo []) exitWith {
	if (!isNull _caller) then { ["trd_pop_msg", [format ["Populate AO: done, %1 units placed.", _made select 0]], _caller] call CBA_fnc_targetEvent; };
};
[trd_pop_fnc_spawnBatch, [_state], trd_pop_batchDelay] call CBA_fnc_waitAndExecute;
