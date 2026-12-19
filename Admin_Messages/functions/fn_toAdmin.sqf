params [["_unit", objNull, [objNull]], ["_text", "", [""]], ["_kind", "", [""]]];
if (!isServer || {isNull _unit} || {!isPlayer _unit}) exitWith {};
private _say = { ["trd_adm_show", ["Admin messages", _this, 0], _unit] call CBA_fnc_targetEvent; };
private _zeus = _kind == "zeus";
_text = _text trim [" ", 0];
if (_text isEqualTo "") exitWith { "Type a message after #admin." call _say; };
private _wait = (_unit getVariable ["trd_adm_next", 0]) - CBA_missionTime;
if (_wait > 0) exitWith { format ["Please wait %1 s before sending another message.", ceil _wait] call _say; };
_unit setVariable ["trd_adm_next", CBA_missionTime + trd_adm_cooldown];
_text = [_text] call trd_adm_fnc_escape;
private _from = [name _unit] call trd_adm_fnc_escape;
diag_log format ["[332nd Admin Messages] %1 (%2) to %3: %4", name _unit, getPlayerUID _unit, ["admins", "Zeus"] select _zeus, _text];
trd_adm_inbox = (missionNamespace getVariable ["trd_adm_inbox", []]) + [[[dayTime, "HH:MM"] call BIS_fnc_timeToString, [_from, _from + " to Zeus"] select _zeus, _text]];
if ((count trd_adm_inbox) > 20) then { trd_adm_inbox deleteRange [0, (count trd_adm_inbox) - 20]; };
private _to = (allPlayers - entities "HeadlessClient_F") select {
	switch (_kind) do {
		case "zeus": { !isNull (getAssignedCuratorLogic _x) };
		case "admin": { !isMultiplayer || {local _x} || {(admin (owner _x)) > 0} };
		default { [_x] call trd_adm_fnc_isAdmin };
	}
};
{ ["trd_adm_show", [format [["Message from %1", "Zeus message from %1"] select _zeus, _from], _text, 1], _x] call CBA_fnc_targetEvent; } forEach _to;
if (_to isEqualTo []) then { format ["No %1 is online. Your message was logged for later.", ["admin", "Zeus"] select _zeus] call _say; } else { format ["Sent to %1 %2.", count _to, ["admin(s)", "Zeus"] select _zeus] call _say; };
