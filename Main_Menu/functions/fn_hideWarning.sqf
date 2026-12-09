params ["_display"];

private _text = toLower (ctrlText (_display displayCtrl 101));
private _patterns = getArray (configFile >> "332nd_HiddenWarnings" >> "patterns");
if ((_patterns findIf { (toLower _x) in _text }) < 0) exitWith {};

_display closeDisplay 1;
