if (!hasInterface) exitWith {};
["trd_adm_show", { _this call trd_adm_fnc_show; }] call CBA_fnc_addEventHandler;
["admin", { ["trd_adm_toAdmin", [player, _this select 0]] call CBA_fnc_serverEvent; }, "all"] call CBA_fnc_registerChatCommand;
["pm", { _this call trd_adm_fnc_chatPm; }, "all"] call CBA_fnc_registerChatCommand;
["inbox", { ["trd_adm_inbox", [player]] call CBA_fnc_serverEvent; }, "all"] call CBA_fnc_registerChatCommand;
private _inbox = ["trd_adm_inboxAction", "Admin inbox", "\a3\ui_f\data\IGUI\Cfg\simpleTasks\types\talk_ca.paa", {
	params ["", "_player"];
	["trd_adm_inbox", [_player]] call CBA_fnc_serverEvent;
}, {
	params ["", "_player"];
	[_player] call trd_adm_fnc_isAdmin
}] call ace_interact_menu_fnc_createAction;
["CAManBase", 1, ["ACE_SelfActions"], _inbox, true] call ace_interact_menu_fnc_addActionToClass;
