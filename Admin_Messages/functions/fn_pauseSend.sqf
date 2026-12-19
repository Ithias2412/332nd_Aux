params [["_button", controlNull, [controlNull]]];
private _display = ctrlParent _button;
private _edit = _display displayCtrl 33205;
private _text = trim (((ctrlText _edit) splitString toString [9, 10, 13]) joinString " ");
if (_text isEqualTo "") exitWith {};
private _to = ["zeus", "admin"] select (((lbCurSel (_display displayCtrl 33203)) max 0) min 1);
_edit ctrlSetText "";
(_display displayCtrl 33206) ctrlSetStructuredText parseText "<t size='0.8'>Sending...</t>";
["trd_adm_toAdmin", [player, _text, _to]] call CBA_fnc_serverEvent;
