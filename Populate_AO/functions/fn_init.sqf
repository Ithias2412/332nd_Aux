if (!hasInterface) exitWith {};
["trd_pop_msg", { params ["_text"]; systemChat _text; }] call CBA_fnc_addEventHandler;
