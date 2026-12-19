params [["_args", "", [""]]];
private _words = (_args trim [" ", 0]) splitString " ";
if ((count _words) < 2) exitWith { systemChat "Use #pm <part of a name, or all> <message>."; };
["trd_adm_toPlayer", [player, _words select 0, (_words select [1, 999]) joinString " "]] call CBA_fnc_serverEvent;
