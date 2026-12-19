params [["_caller", objNull, [objNull]], ["_target", "", ["", objNull]], ["_text", "", [""]]];
if (!isServer || {!([_caller] call trd_adm_fnc_isAdmin)}) exitWith {};
private _say = { ["trd_adm_show", ["Admin messages", _this, 0], _caller] call CBA_fnc_targetEvent; };
_text = [_text trim [" ", 0]] call trd_adm_fnc_escape;
if (_text isEqualTo "") exitWith { "The message is empty." call _say; };
private _players = allPlayers - entities "HeadlessClient_F";
private _to = [];
if (_target isEqualType objNull) then { _to = [_target] select { isPlayer _x }; } else {
	if ((toLower _target) isEqualTo "all") then { _to = _players; } else {
		_to = _players select { ((toLower name _x) find (toLower _target)) >= 0 };
	};
};
if (_to isEqualTo []) exitWith { format ["No player matches '%1'.", _target] call _say; };
if ((count _to) > 1 && {_target isEqualType ""} && {(toLower _target) isNotEqualTo "all"}) exitWith { format ["'%1' matches %2 players: %3. Be more exact.", _target, count _to, (_to apply { name _x }) joinString ", "] call _say; };
diag_log format ["[332nd Admin Messages] %1 to %2: %3", name _caller, (_to apply { name _x }) joinString ", ", _text];
{ ["trd_adm_show", ["Message from the admins", _text, 2], _x] call CBA_fnc_targetEvent; } forEach _to;
format ["Sent to %1.", (_to apply { name _x }) joinString ", "] call _say;
