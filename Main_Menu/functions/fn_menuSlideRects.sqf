params ["_index"];

private _state = uiNamespace getVariable ["Aux332_menuState", createHashMap];
private _zoom = _state getOrDefault ["zoom", 0];
private _amount = _state getOrDefault ["parallax", 0];
private _width = safeZoneW * (1 + 2 * _amount);
private _height = safeZoneH * (1 + 2 * _amount);

private _full = [0, 0, _width, _height];
private _big = [
    -safeZoneW * _zoom / 2,
    -safeZoneH * _zoom / 2,
    _width + safeZoneW * _zoom,
    _height + safeZoneH * _zoom
];

if ((_index mod 2) == 0) then { [_full, _big] } else { [_big, _full] }
