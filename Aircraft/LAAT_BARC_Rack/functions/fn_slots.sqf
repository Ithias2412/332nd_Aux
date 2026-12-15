params ["_laat", "_barc"];

private _a = _laat selectionPosition ["Limit1", "Memory"];
private _b = _laat selectionPosition ["limit2", "Memory"];
if ((_a isEqualTo [0, 0, 0]) || {_b isEqualTo [0, 0, 0]}) then {
	_a = [-1.6, -6, -1.3];
	_b = [1.6, 3, 1.5];
};

private _minX = (_a select 0) min (_b select 0);
private _maxX = (_a select 0) max (_b select 0);
private _minY = (_a select 1) min (_b select 1);
private _maxY = (_a select 1) max (_b select 1);
private _floor = (_a select 2) min (_b select 2);

(boundingBoxReal _barc) params ["_bMin", "_bMax"];
private _width = (_bMax select 0) - (_bMin select 0);
private _length = (_bMax select 1) - (_bMin select 1);

private _cx = (_minX + _maxX) / 2;
private _cy = (_minY + _maxY) / 2;
private _z = _floor - (_bMin select 2) + 0.05;

private _slots = if ((_maxX - _minX) >= (2 * _width + 0.2)) then {
	[[_cx - (_width / 2) - 0.1, _cy, _z], [_cx + (_width / 2) + 0.1, _cy + 0.4, _z]]
} else {
	private _half = (_length / 2) + 0.1;
	[[_cx, _cy + _half + 0.3, _z], [_cx, _cy - _half + 0.4, _z]]
};

[[_cx, _minY, _z], _slots, _length, [_cx, _minY + (_length / 2), _z], _floor, _maxY]
