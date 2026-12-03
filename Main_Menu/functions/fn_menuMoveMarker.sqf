params ["_ctrl"];

private _state = uiNamespace getVariable ["Aux332_menuState", createHashMap];
private _marker = (ctrlParent _ctrl) displayCtrl 33210;
if (isNull _marker) exitWith {};

private _item = ctrlPosition _ctrl;
private _pos = ctrlPosition _marker;
private _foot = (_item select 3) < (_pos select 3);

if (_foot) exitWith {};

_marker ctrlSetPosition [
    _pos select 0,
    (_item select 1) + ((_item select 3) - (_pos select 3)) / 2,
    _pos select 2,
    _pos select 3
];
_marker ctrlCommit (_state getOrDefault ["markerTime", 0.12]);
