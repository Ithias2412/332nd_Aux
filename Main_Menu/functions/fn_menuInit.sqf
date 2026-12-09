params ["_ctrl"];

private _display = ctrlParent _ctrl;
private _cfg = configFile >> "332nd_MainMenu";
private _slideTime = getNumber (_cfg >> "slideTime");
private _now = diag_tickTime;

private _state = createHashMapFromArray [
    ["slides", getArray (_cfg >> "slides")],
    ["slideTime", _slideTime],
    ["fadeTime", getNumber (_cfg >> "fadeTime")],
    ["zoom", getNumber (_cfg >> "zoom")],
    ["music", getText (_cfg >> "music")],
    ["musicLength", getNumber (_cfg >> "musicLength")],
    ["hideInterval", getNumber (_cfg >> "hideInterval")],
    ["keepPrefix", toLower (getText (_cfg >> "keepPrefix"))],
    ["markerTime", getNumber (_cfg >> "markerTime")],
    ["nudgeTime", getNumber (_cfg >> "nudgeTime")],
    ["pulseSpeed", getNumber (_cfg >> "pulseSpeed")],
    ["pulseColor", getArray (_cfg >> "pulseColor")],
    ["pulseBase", []],
    ["pulseCtrl", controlNull],
    ["homes", createHashMap],
    ["hover", ""],
    ["hoverCtrl", controlNull],
    ["curtainOff", 1e10],
    ["slideIndex", 0],
    ["topShown", false],
    ["nextSlide", _now + _slideTime],
    ["nextHide", 0],
    ["nextMusic", 0],
    ["musicCheck", 1e10],
    ["zoomAt", 1e10],
    ["zoomRect", []],
    ["parallax", getNumber (_cfg >> "parallax")],
    ["parallaxSpeed", getNumber (_cfg >> "parallaxSpeed")],
    ["parallaxOffset", [0, 0]],
    ["idleTime", getNumber (_cfg >> "idleTime")],
    ["idleFadeOut", getNumber (_cfg >> "idleFadeOut")],
    ["idleFadeIn", getNumber (_cfg >> "idleFadeIn")],
    ["idle", false],
    ["lastInput", _now],
    ["mouse", getMousePosition],
    ["uiControls", []],
    ["joinAt", 1e10],
    ["joinRestore", 1e10]
];
uiNamespace setVariable ["Aux332_menuState", _state];

_display call (uiNamespace getVariable "Aux332_fnc_menuHideVanilla");

_display call (uiNamespace getVariable "Aux332_fnc_menuParallax");

{
    if ((toLower (ctrlClassName _x)) == "332nd_menu_welcome") then {
        _x ctrlSetText (format [getText (_cfg >> "welcome"), profileName]);
    };
} forEach (allControls _display);
[_display, false] call (uiNamespace getVariable "Aux332_fnc_menuMute");

_state set ["slideStart", true];

[_display, _cfg] call (uiNamespace getVariable "Aux332_fnc_menuLayoutFooter");
[_display, _cfg] call (uiNamespace getVariable "Aux332_fnc_menuIntro");

{
    _display displayAddEventHandler [_x, {
        (_this select 0) call (uiNamespace getVariable "Aux332_fnc_menuTick");
        false
    }];
} forEach ["MouseMoving", "MouseHolding"];

{
    _display displayAddEventHandler [_x, {
        (uiNamespace getVariable ["Aux332_menuState", createHashMap]) set ["lastInput", diag_tickTime];
        false
    }];
} forEach ["KeyDown", "MouseButtonDown"];

_state set ["musicHandler", addMusicEventHandler ["MusicStop", {
    [] call (uiNamespace getVariable "Aux332_fnc_menuPlayMusic");
}]];
