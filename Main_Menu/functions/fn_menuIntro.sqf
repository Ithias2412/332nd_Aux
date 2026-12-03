params ["_display", "_cfg"];

private _state = uiNamespace getVariable ["Aux332_menuState", createHashMap];
private _prefix = _state getOrDefault ["keepPrefix", "332nd_"];
private _length = count _prefix;
private _offset = (getNumber (_cfg >> "introOffset")) * safeZoneW;
private _stagger = getNumber (_cfg >> "introStagger");
private _time = getNumber (_cfg >> "introTime");
private _upperCase = (getNumber (_cfg >> "upperCase")) > 0;
private _delay = getNumber (_cfg >> "introDelay");

private _byName = createHashMap;
{
    _byName set [toLower (ctrlClassName _x), _x];
} forEach (allControls _display);

private _controls = configFile >> "RscDisplayMain" >> "controls";
private _names = ("isClass _x" configClasses _controls) apply { toLower (configName _x) };
private _step = 0;

{
    private _ctrl = _byName getOrDefault [_x, controlNull];
    if (!isNull _ctrl && { (_x select [0, _length]) == _prefix } && { (getNumber (_controls >> _x >> "fade")) > 0 } && { (getNumber (_controls >> _x >> "menuOverlay")) == 0 }) then {
        if (_upperCase && { (ctrlText _ctrl) != "" } && { (ctrlType _ctrl) in [0, 1] } && { ((ctrlStyle _ctrl) % 256) < 16 }) then {
            _ctrl ctrlSetText (toUpper (ctrlText _ctrl));
        };
        if ((ctrlType _ctrl) == 1) then {
            _ctrl ctrlAddEventHandler ["MouseEnter", {
                [_this select 0, true] call (uiNamespace getVariable "Aux332_fnc_menuHover");
                _this call (uiNamespace getVariable "Aux332_fnc_menuMoveMarker");
            }];
            _ctrl ctrlAddEventHandler ["MouseExit", {
                [_this select 0, false] call (uiNamespace getVariable "Aux332_fnc_menuHover");
            }];
        };
        private _target = ctrlPosition _ctrl;
        (_state get "homes") set [_x, _target];
        (_state get "uiControls") pushBack _ctrl;
        if ((getNumber (_controls >> _x >> "menuPulse")) > 0) then {
            _state set ["pulseCtrl", _ctrl];
            _state set ["pulseBase", getArray (_controls >> _x >> "menuColor")];
        };
        _ctrl ctrlSetPosition [(_target select 0) - _offset, _target select 1, _target select 2, _target select 3];
        _ctrl ctrlCommit 0;
        _ctrl ctrlSetPosition _target;
        _ctrl ctrlSetFade 0;
        _ctrl ctrlCommit (_delay + _time + _step * _stagger);
        _step = _step + 1;
    };
} forEach _names;

private _barTime = getNumber (_cfg >> "barTime");
{
    _x params ["_idc", "_direction"];
    private _bar = _display displayCtrl _idc;
    private _home = ctrlPosition _bar;
    _bar ctrlSetPosition [_home select 0, (_home select 1) + _direction * (_home select 3), _home select 2, _home select 3];
    _bar ctrlCommit 0;
    _bar ctrlSetPosition _home;
    _bar ctrlCommit _barTime;
} forEach [[33216, -1], [33217, 1]];

private _curtainTime = getNumber (_cfg >> "curtainTime");
private _curtain = _display displayCtrl 33215;
_curtain ctrlSetFade 1;
_curtain ctrlCommit _curtainTime;
_state set ["curtainOff", diag_tickTime + _curtainTime + 0.2];
