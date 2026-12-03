params ["_display"];

private _state = uiNamespace getVariable ["Aux332_menuState", createHashMap];
if (count _state == 0 || { isNull _display }) exitWith {};
if ((_state getOrDefault ["joinAt", 1e10]) < 1e10 || { (_state getOrDefault ["joinRestore", 1e10]) < 1e10 }) exitWith {};

private _cfg = configFile >> "332nd_MainMenu";
private _time = getNumber (_cfg >> "joinTime");
private _text = getText (_cfg >> "joinText");
if ((getNumber (_cfg >> "upperCase")) > 0) then { _text = toUpper _text; };

private _curtain = _display displayCtrl 33215;
private _label = _display displayCtrl 33219;
_label ctrlSetText _text;
{
    _x ctrlShow true;
    _x ctrlSetFade 1;
    _x ctrlCommit 0;
    _x ctrlSetFade 0;
    _x ctrlCommit _time;
} forEach [_curtain, _label];

_state set ["curtainOff", 1e10];
_state set ["lastInput", diag_tickTime];
_state set ["joinAt", diag_tickTime + _time + 0.25];
