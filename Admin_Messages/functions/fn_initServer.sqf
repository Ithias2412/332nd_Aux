if (!isServer) exitWith {};
trd_adm_inbox = [];
["trd_adm_toAdmin", { _this call trd_adm_fnc_toAdmin; }] call CBA_fnc_addEventHandler;
["trd_adm_toPlayer", { _this call trd_adm_fnc_toPlayer; }] call CBA_fnc_addEventHandler;
["trd_adm_inbox", {
	params ["_caller"];
	if (!([_caller] call trd_adm_fnc_isAdmin)) exitWith {};
	private _lines = trd_adm_inbox apply { format ["%1 %2: %3", _x select 0, _x select 1, _x select 2] };
	["trd_adm_show", ["Admin inbox", ["No messages yet.", _lines joinString "<br/>"] select (_lines isNotEqualTo []), 0], _caller] call CBA_fnc_targetEvent;
}] call CBA_fnc_addEventHandler;
