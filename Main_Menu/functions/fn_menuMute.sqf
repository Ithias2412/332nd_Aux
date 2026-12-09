params ["_display", ["_toggle", true]];

private _state = uiNamespace getVariable ["Aux332_menuState", createHashMap];
if (count _state == 0) exitWith {};

private _muted = profileNamespace getVariable ["Aux332_menuMuted", false];
if (_toggle) then {
    _muted = !_muted;
    profileNamespace setVariable ["Aux332_menuMuted", _muted];
    saveProfileNamespace;
};

private _cfg = configFile >> "332nd_MainMenu";
private _text = getText (_cfg >> (["musicOn", "musicOff"] select _muted));
if ((getNumber (_cfg >> "upperCase")) > 0) then { _text = toUpper _text; };
{
    if ((toLower (ctrlClassName _x)) == "332nd_menu_foot_music") then {
        _x ctrlSetText _text;
    };
} forEach (allControls _display);

if (!_toggle) exitWith {};

if (_muted) then {
    _state set ["nextMusic", 1e10];
    _state set ["musicCheck", 1e10];
    playMusic "";
} else {
    [] call (uiNamespace getVariable "Aux332_fnc_menuPlayMusic");
};
