if (!hasInterface || {!isClass (configFile >> "CfgPatches" >> "zen_custom_modules")}) exitWith {};
["[332nd] Mission Modules", "Message Player", {
	params ["_pos", "_obj"];
	private _players = (allPlayers - entities "HeadlessClient_F") select { alive _x };
	private _labels = ["All players"] + (_players apply { name _x });
	private _ids = [];
	{ _ids pushBack _forEachIndex; } forEach _labels;
	private _start = (_players find _obj) + 1;
	["Message Player", [
		["COMBO", ["To", "Placing the module on a player picks them."], [_ids, _labels, _start]],
		["EDIT:MULTI", ["Message", ""], ["", {}, 4]]
	], {
		params ["_values", "_players"];
		_values params ["_pick", "_text"];
		private _target = ["all", _players select (_pick - 1)] select (_pick > 0);
		["trd_adm_toPlayer", [player, _target, _text]] call CBA_fnc_serverEvent;
	}, {}, _players] call zen_dialog_fnc_create;
}] call zen_custom_modules_fnc_register;
["[332nd] Mission Modules", "Admin Inbox", {
	["trd_adm_inbox", [player]] call CBA_fnc_serverEvent;
}] call zen_custom_modules_fnc_register;
