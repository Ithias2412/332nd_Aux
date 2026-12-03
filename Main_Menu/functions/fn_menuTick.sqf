params ["_display"];

private _state = uiNamespace getVariable ["Aux332_menuState", createHashMap];
if (count _state == 0) exitWith {};

private _now = diag_tickTime;

if (_state getOrDefault ["slideStart", false]) then {
    _state set ["slideStart", false];
    private _rects = [0] call (uiNamespace getVariable "Aux332_fnc_menuSlideRects");
    private _bottom = _display displayCtrl 33201;
    _bottom ctrlSetPosition (_rects select 0);
    _bottom ctrlCommit 0;
    _bottom ctrlSetPosition (_rects select 1);
    _bottom ctrlCommit ((_state get "slideTime") + (_state get "fadeTime"));
    _state set ["nextSlide", _now + (_state get "slideTime")];
    [_display, 0, 0] call (uiNamespace getVariable "Aux332_fnc_menuCredit");
};

if (_now >= (_state getOrDefault ["creditAt", 1e10])) then {
    _state set ["creditAt", 1e10];
    private _credit = _display displayCtrl 33221;
    _credit ctrlSetText (_state getOrDefault ["creditText", ""]);
    _credit ctrlSetFade 0;
    _credit ctrlCommit ((_state getOrDefault ["creditTime", 0]) max 0.6);
};

if (_now >= (_state get "curtainOff")) then {
    (_display displayCtrl 33215) ctrlShow false;
    _state set ["curtainOff", 1e10];
};

_display call (uiNamespace getVariable "Aux332_fnc_menuParallax");

private _mouse = getMousePosition;
if !(_mouse isEqualTo (_state get "mouse")) then {
    _state set ["mouse", _mouse];
    _state set ["lastInput", _now];
};
private _idleTime = _state get "idleTime";
if (_idleTime > 0) then {
    [_display, (_now - (_state get "lastInput")) >= _idleTime] call (uiNamespace getVariable "Aux332_fnc_menuIdle");
};

if (_now >= (_state get "joinAt")) then {
    _state set ["joinAt", 1e10];
    _state set ["joinRestore", _now + (getNumber (configFile >> "332nd_MainMenu" >> "joinHold"))];
    connectToServer (getArray (configFile >> "332nd_MainMenu" >> "server"));
};

if (_now >= (_state get "joinRestore")) then {
    _state set ["joinRestore", 1e10];
    _state set ["lastInput", _now];
    {
        private _ctrl = _display displayCtrl _x;
        _ctrl ctrlSetFade 1;
        _ctrl ctrlCommit 0.5;
    } forEach [33215, 33219];
    _state set ["curtainOff", _now + 0.7];
};

private _hovered = _state get "hoverCtrl";
if ((_state get "hover") != "" && { !isNull _hovered }) then {
    getMousePosition params ["_mouseX", "_mouseY"];
    (ctrlPosition _hovered) params ["_left", "_top", "_width", "_height"];
    if (_mouseX < _left || { _mouseX > _left + _width } || { _mouseY < _top } || { _mouseY > _top + _height }) then {
        [_hovered, false] call (uiNamespace getVariable "Aux332_fnc_menuHover");
    };
};

private _pulse = _state get "pulseCtrl";
if (!isNull _pulse && { (_state get "hover") != (toLower (ctrlClassName _pulse)) }) then {
    private _base = (_state get "pulseBase") select [0, 3];
    private _peak = (_state get "pulseColor") select [0, 3];
    private _mix = 0.5 + 0.5 * sin (_now * (_state get "pulseSpeed"));
    _pulse ctrlSetTextColor (_base vectorAdd ((_peak vectorDiff _base) vectorMultiply _mix)) + [1];
};

if (_now >= (_state get "nextHide")) then {
    _display call (uiNamespace getVariable "Aux332_fnc_menuHideVanilla");
    _state set ["nextHide", _now + (_state get "hideInterval")];
};

if (_now >= (_state get "zoomAt")) then {
    private _top = _display displayCtrl 33202;
    _top ctrlSetPosition (_state get "zoomRect");
    _top ctrlCommit (_state get "slideTime");
    _state set ["zoomAt", 1e10];
};

if (count (_state getOrDefault ["egg", []]) > 0) then {
    [] call (uiNamespace getVariable "Aux332_fnc_eggTick");
};

if (_now >= (_state get "nextSlide")) then {
    _display call (uiNamespace getVariable "Aux332_fnc_menuNextSlide");
    _state set ["nextSlide", _now + (_state get "slideTime")];
};

if (_now >= (_state get "nextMusic")) then {
    [] call (uiNamespace getVariable "Aux332_fnc_menuPlayMusic");
    _state set ["musicCheck", _now + 4];
};

if (_now >= (_state get "musicCheck")) then {
    _state set ["musicCheck", 1e10];
    if (getMusicPlayedTime <= 0) then {
        [] call (uiNamespace getVariable "Aux332_fnc_menuPlayMusic");
    };
};
