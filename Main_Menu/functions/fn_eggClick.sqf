params ["_display"];

private _state = uiNamespace getVariable ["Aux332_menuState", createHashMap];
if (count _state == 0 || { isNull _display }) exitWith {};
if (count (_state getOrDefault ["egg", []]) > 0) exitWith {};

private _cfg = configFile >> "332nd_MenuEgg";
private _lines = getArray (_cfg >> "lines");
if (count _lines == 0) exitWith {};

private _name = toLower (getText (_cfg >> "target"));
private _controls = (allControls _display) select { (toLower (ctrlClassName _x)) == _name };
if (count _controls == 0) exitWith {};
private _label = _controls select 0;

private _index = _state getOrDefault ["eggIndex", 0];
_state set ["eggIndex", _index + 1];

private _line = (((_lines select (_index mod (count _lines))) splitString " ") apply { (_x splitString "") joinString " " }) joinString "   ";
_state set ["egg", [diag_tickTime, _label, _line, ctrlText _label]];
