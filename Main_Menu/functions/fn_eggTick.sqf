private _state = uiNamespace getVariable ["Aux332_menuState", createHashMap];
private _egg = _state getOrDefault ["egg", []];
if (count _egg == 0) exitWith {};

_egg params ["_start", "_label", "_line", "_home"];

private _cfg = configFile >> "332nd_MenuEgg";
private _textTime = (getNumber (_cfg >> "textTime")) max 0.01;
private _hold = getNumber (_cfg >> "holdTime");
private _time = diag_tickTime - _start;

if (isNull _label) exitWith {
    _state set ["egg", []];
};

if (_time >= 2 * _textTime + _hold) exitWith {
    _label ctrlSetText _home;
    _state set ["egg", []];
};

if (_time >= _textTime && { _time < _textTime + _hold }) exitWith {
    _label ctrlSetText _line;
};

private _back = _time >= _textTime + _hold;
private _target = [_line, _home] select _back;
private _progress = ([_time, _time - _textTime - _hold] select _back) / _textTime;
private _reel = (getText (_cfg >> "textReel")) splitString "";
private _letters = _target splitString "";
private _shown = floor (_progress * (count _letters));
private _text = "";
{
    _text = _text + ([selectRandom _reel, _x] select (_x == " " || { _forEachIndex < _shown }));
} forEach _letters;
_label ctrlSetText _text;
