params ["_display", "_index", "_time"];

private _state = uiNamespace getVariable ["Aux332_menuState", createHashMap];
private _label = _display displayCtrl 33221;
if (isNull _label) exitWith {};

private _cfg = configFile >> "332nd_MainMenu";
private _text = (getArray (_cfg >> "credits")) param [_index, ""];
if ((getNumber (_cfg >> "upperCase")) > 0) then { _text = toUpper _text; };

_label ctrlSetFade 1;
_label ctrlCommit (_time / 2);
_state set ["creditAt", diag_tickTime + _time / 2];
_state set ["creditText", _text];
_state set ["creditTime", _time / 2];
