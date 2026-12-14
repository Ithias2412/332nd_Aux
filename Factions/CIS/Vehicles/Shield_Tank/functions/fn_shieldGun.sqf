params ["_v"];
private _last = objNull;
while { alive _v } do {
	if (_v turretLocal [0, 0]) then {
		private _gun = _v turretUnit [0, 0];
		private _shield = ((attachedObjects _v) select { typeOf _x == "3AS_ShieldTank_Shield" }) param [0, objNull];
		if (!isNull _gun && { alive _gun } && { !isPlayer _gun } && { !isNull _shield }) then {
			private _t = assignedTarget _gun;
			if (isNull _t || { !alive _t } || { _v distance _t >= 26 }) then {
				private _near = ((_gun targets [true, 26]) select { alive _x && { _v distance _x < 26 } }) apply { [_v distance _x, _x] };
				_near sort true;
				_t = if (_near isEqualTo []) then { objNull } else { (_near select 0) select 1 };
			};
			if (!isNull _t) then {
				if (_t != _last) then {
					_gun doWatch _t;
					_gun doTarget _t;
					_last = _t;
				};
				private _muzzle = _v modelToWorldVisualWorld (_v selectionPosition "z_gun_L_muzzle");
				private _chamber = _v modelToWorldVisualWorld (_v selectionPosition "z_gun_L_chamber");
				private _aim = aimPos _t;
				private _dot = (vectorNormalized (_muzzle vectorDiff _chamber)) vectorDotProduct (vectorNormalized (_aim vectorDiff _muzzle));
				if (_dot > 0.9997) then {
					private _hits = lineIntersectsSurfaces [_muzzle, _aim, _v, _shield, true, 1, "FIRE", "GEOM"];
					if (_hits isEqualTo [] || { ((_hits select 0) select 2) in [_t, vehicle _t] }) then {
						[_v, "332nd_AAT_Repeater", [0, 0]] call BIS_fnc_fire;
					};
				};
			} else {
				_last = objNull;
			};
		};
	};
	sleep 0.2;
};
