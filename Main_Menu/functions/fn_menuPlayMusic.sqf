private _state = uiNamespace getVariable ["Aux332_menuState", createHashMap];
if (count _state == 0) exitWith {};

if (profileNamespace getVariable ["Aux332_menuMuted", false]) exitWith {
    _state set ["nextMusic", 1e10];
};

playMusic (_state get "music");
_state set ["nextMusic", diag_tickTime + (_state get "musicLength") + 1.5];
