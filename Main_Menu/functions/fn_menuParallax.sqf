params ["_display"];

private _state = uiNamespace getVariable ["Aux332_menuState", createHashMap];
private _group = _display displayCtrl 33220;
if (isNull _group) exitWith {};

private _amount = _state getOrDefault ["parallax", 0];
private _marginX = safeZoneW * _amount;
private _marginY = safeZoneH * _amount;

getMousePosition params ["_mouseX", "_mouseY"];
private _targetX = -_marginX * (((((_mouseX - safeZoneX) / safeZoneW) * 2 - 1) max -1) min 1);
private _targetY = -_marginY * (((((_mouseY - safeZoneY) / safeZoneH) * 2 - 1) max -1) min 1);

private _now = diag_tickTime;
private _step = (((_now - (_state getOrDefault ["parallaxTick", _now])) * (_state getOrDefault ["parallaxSpeed", 5])) max 0) min 1;
(_state getOrDefault ["parallaxOffset", [0, 0]]) params ["_offsetX", "_offsetY"];
_offsetX = _offsetX + (_targetX - _offsetX) * _step;
_offsetY = _offsetY + (_targetY - _offsetY) * _step;
_state set ["parallaxTick", _now];
_state set ["parallaxOffset", [_offsetX, _offsetY]];

_group ctrlSetPosition [
    safeZoneX - _marginX + _offsetX,
    safeZoneY - _marginY + _offsetY,
    safeZoneW + 2 * _marginX,
    safeZoneH + 2 * _marginY
];
_group ctrlCommit 0;
