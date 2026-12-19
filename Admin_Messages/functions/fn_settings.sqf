["trd_adm_zeusAreAdmins", "CHECKBOX", ["Zeus counts as admin", "Zeus players receive player messages and can reply, as well as logged-in admins."], ["332nd Admin Messages", "Messages"], true, 1] call CBA_fnc_addSetting;
["trd_adm_cooldown", "SLIDER", ["Player cooldown (s)", "How often one player can message the admins."], ["332nd Admin Messages", "Messages"], [0, 300, 20, 0], 1] call CBA_fnc_addSetting;
["trd_adm_maxLength", "SLIDER", ["Longest message", "Characters; longer messages are cut."], ["332nd Admin Messages", "Messages"], [50, 500, 300, 0], 1] call CBA_fnc_addSetting;
