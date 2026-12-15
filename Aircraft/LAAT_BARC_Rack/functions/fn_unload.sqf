if (!isServer) exitWith {};

params ["_laat"];

private _rack = (_laat getVariable ["trd_barcRack", []]) select {!isNull _x};
if (_rack isEqualTo []) exitWith {};
_laat setVariable ["trd_barcRack", [], true];

private _ordered = [_rack, [], {(_x getVariable ["trd_barcOffset", [0, 0, 0]]) select 1}, "ASCEND"] call BIS_fnc_sortBy;

[_laat, _ordered] spawn {
	params ["_laat", "_ordered"];
	{
		private _barc = _x;
		private _offset = _barc getVariable ["trd_barcOffset", [0, 0, 0]];
		([_laat, _barc] call trd_BarcRack_fnc_slots) params ["_bay", "", "_length"];
		if (_barc getVariable ["trd_rackAtrt", false]) then {_length = 3};
		private _exitY = (_bay select 1) - (_length / 2) - 1;

		while {((_offset select 1) > _exitY) && {alive _laat} && {!isNull _barc}} do {
			_offset set [0, (_offset select 0) + (((_bay select 0) - (_offset select 0)) * 0.3)];
			_offset set [1, ((_offset select 1) - 0.8) max _exitY];
			_barc attachTo [_laat, _offset];
			[_barc, _laat] call trd_BarcRack_fnc_face;
			sleep 0.1;
		};

		if (!isNull _barc) then {
			detach _barc;
			_barc setVariable ["trd_barcSlot", nil, true];
			_barc setVariable ["trd_barcOffset", nil, true];
			_barc setVariable ["trd_rackAtrt", nil, true];
			private _push = (velocity _laat) vectorAdd ((_laat vectorModelToWorld [0, -1, 0]) vectorMultiply (3 + (9 * _forEachIndex)));

			if (((getPosATL _barc) select 2) > 15) then {
				private _chute = createVehicle ["B_Parachute_02_F", [0, 0, 1000], [], 0, "FLY"];
				_chute setPosASL (getPosASL _barc);
				_chute setVelocity _push;
				_barc attachTo [_chute, [0, 0, -1]];
				[_barc, _chute] spawn {
					params ["_barc", "_chute"];
					waitUntil {
						sleep 0.25;
						isNull _barc || {!alive _chute} || {((getPosATL _barc) select 2) < 2}
					};
					if (!isNull _barc) then {
						detach _barc;
						[_barc, [0, 0, -1]] remoteExec ["setVelocity", _barc];
						sleep 3;
						[_barc, false] call trd_BarcRack_fnc_setProtected;
						[_barc, false] remoteExec ["lock", _barc];
					};
					if (!isNull _chute) then {deleteVehicle _chute};
				};
			} else {
				[_barc, _push] remoteExec ["setVelocity", _barc];
				[_barc] spawn {
					params ["_barc"];
					sleep 6;
					[_barc, false] call trd_BarcRack_fnc_setProtected;
					[_barc, false] remoteExec ["lock", _barc];
				};
			};
		};
		sleep 1;
	} forEach _ordered;
};
