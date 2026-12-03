params ["_ctrl", "_enter"];

private _state = uiNamespace getVariable ["Aux332_menuState", createHashMap];
private _name = toLower (ctrlClassName _ctrl);
private _cfg = configFile >> "RscDisplayMain" >> "controls" >> _name;

private _color = getArray (_cfg >> (["menuColor", "menuColorHover"] select _enter));
if (count _color == 4) then {
    _ctrl ctrlSetTextColor _color;
};

if (_enter) then {
    _state set ["hover", _name];
    _state set ["hoverCtrl", _ctrl];
} else {
    if ((_state getOrDefault ["hover", ""]) == _name) then {
        _state set ["hover", ""];
    };
};

private _nudge = (getNumber (_cfg >> "menuNudge")) * safeZoneH / 30;
private _home = (_state getOrDefault ["homes", createHashMap]) getOrDefault [_name, []];
if (_nudge > 0 && { count _home == 4 }) then {
    private _shift = [0, _nudge] select _enter;
    _ctrl ctrlSetPosition [(_home select 0) + _shift, _home select 1, _home select 2, _home select 3];
    _ctrl ctrlCommit (_state getOrDefault ["nudgeTime", 0.1]);
};
