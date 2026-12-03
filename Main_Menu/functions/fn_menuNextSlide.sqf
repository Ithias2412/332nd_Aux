params ["_display"];

private _state = uiNamespace getVariable ["Aux332_menuState", createHashMap];
private _slides = _state getOrDefault ["slides", []];
if (count _slides < 2) exitWith {};

private _index = ((_state get "slideIndex") + 1) mod (count _slides);
private _rects = [_index] call (uiNamespace getVariable "Aux332_fnc_menuSlideRects");
private _fade = _state get "fadeTime";
private _hold = _state get "slideTime";
private _bottom = _display displayCtrl 33201;
private _top = _display displayCtrl 33202;

if (_state get "topShown") then {
    _bottom ctrlSetText (_slides select _index);
    _bottom ctrlSetPosition (_rects select 0);
    _bottom ctrlCommit 0;
    _bottom ctrlSetPosition (_rects select 1);
    _bottom ctrlCommit (_hold + _fade);

    _top ctrlSetPosition (ctrlPosition _top);
    _top ctrlSetFade 1;
    _top ctrlCommit _fade;
    _state set ["zoomAt", 1e10];
    _state set ["topShown", false];
} else {
    _top ctrlSetText (_slides select _index);
    _top ctrlSetPosition (_rects select 0);
    _top ctrlSetFade 1;
    _top ctrlCommit 0;
    _top ctrlSetFade 0;
    _top ctrlCommit _fade;
    _state set ["zoomAt", diag_tickTime + _fade];
    _state set ["zoomRect", _rects select 1];
    _state set ["topShown", true];
};

_state set ["slideIndex", _index];
[_display, _index, _fade] call (uiNamespace getVariable "Aux332_fnc_menuCredit");
