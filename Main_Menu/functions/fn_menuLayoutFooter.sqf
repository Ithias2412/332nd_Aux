params ["_display", "_cfg"];

private _controls = configFile >> "RscDisplayMain" >> "controls";
private _footPrefix = toLower (getText (_cfg >> "footPrefix"));
private _length = count _footPrefix;
private _unit = safeZoneH / 30;
private _gap = (getNumber (_cfg >> "footGap")) * _unit;
private _pad = (getNumber (_cfg >> "footPad")) * _unit;
private _upperCase = (getNumber (_cfg >> "upperCase")) > 0;

private _byName = createHashMap;
{
    _byName set [toLower (ctrlClassName _x), _x];
} forEach (allControls _display);

private _left = safeZoneX + 0.045 * safeZoneW;
private _right = safeZoneX + 0.955 * safeZoneW;

{
    private _name = toLower (configName _x);
    private _ctrl = _byName getOrDefault [_name, controlNull];
    if (!isNull _ctrl && { (_name select [0, _length]) == _footPrefix }) then {
        private _text = getText (_x >> "layoutText");
        if (_text == "") then { _text = ctrlText _ctrl; };
        if (_upperCase) then { _text = toUpper _text; };
        private _width = (_text getTextWidth [getText (_x >> "font"), getNumber (_x >> "sizeEx")]) + _pad;
        private _pos = ctrlPosition _ctrl;
        if ((getNumber (_x >> "alignRight")) > 0) then {
            _ctrl ctrlSetPosition [_right - _width, _pos select 1, _width, _pos select 3];
            _right = _right - _width - _gap;
        } else {
            _ctrl ctrlSetPosition [_left, _pos select 1, _width, _pos select 3];
            _left = _left + _width + _gap;
        };
        _ctrl ctrlCommit 0;
    };
} forEach ("isClass _x" configClasses _controls);
