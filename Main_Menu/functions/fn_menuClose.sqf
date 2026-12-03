private _state = uiNamespace getVariable ["Aux332_menuState", createHashMap];

private _handler = _state getOrDefault ["musicHandler", -1];
if (_handler >= 0) then {
    removeMusicEventHandler ["MusicStop", _handler];
};

uiNamespace setVariable ["Aux332_menuState", createHashMap];
playMusic "";
