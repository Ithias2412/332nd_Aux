params ["_display"];

private _state = uiNamespace getVariable ["Aux332_menuState", createHashMap];
private _prefix = _state getOrDefault ["keepPrefix", "332nd_"];
private _length = count _prefix;

{
    if (((toLower (ctrlClassName _x)) select [0, _length]) != _prefix) then {
        _x ctrlShow false;
    };
} forEach (allControls _display);
