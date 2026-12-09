params ["_ctrl"];

private _slides = getArray (configFile >> "332nd_MainMenu" >> "slides");
if (count _slides == 0) exitWith {};

(uiNamespace getVariable ["Aux332_loadingSlide", [-1e10, ""]]) params ["_time", "_slide"];
if (diag_tickTime - _time > 30 || { _slide == "" }) then {
    _slide = selectRandom _slides;
};
uiNamespace setVariable ["Aux332_loadingSlide", [diag_tickTime, _slide]];
_ctrl ctrlSetText _slide;
