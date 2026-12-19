params ["_title", "_text", "_kind"];
private _colour = ["#cccccc", "#ffb040", "#60c0ff"] select _kind;
if (_kind > 0) then { playSound "Hint"; };
hint parseText format ["<t size='1.1' font='PuristaBold' color='%1'>%2</t><br/><br/><t align='left'>%3</t>", _colour, _title, _text];
systemChat format ["%1: %2", _title, _text];
if (_kind isEqualTo 2) then { systemChat "Reply with #admin <message>."; };
if (_kind isEqualTo 0) then { (uiNamespace getVariable ["trd_adm_pauseStatus", controlNull]) ctrlSetStructuredText parseText format ["<t size='0.8'>%1</t>", _text]; };
