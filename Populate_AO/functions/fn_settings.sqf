["trd_pop_batchSize", "SLIDER", ["Units per batch", "How many units the server creates at a time."], ["332nd Populate AO", "Spawning"], [1, 10, 3, 0], 1] call CBA_fnc_addSetting;
["trd_pop_batchDelay", "SLIDER", ["Delay between batches (s)", "Pause between batches so the server does not hitch."], ["332nd Populate AO", "Spawning"], [0.1, 2, 0.3, 1], 1] call CBA_fnc_addSetting;
["trd_pop_maxUnits", "SLIDER", ["Most units per use", "Upper limit for one use of the module."], ["332nd Populate AO", "Spawning"], [10, 300, 120, 0], 1] call CBA_fnc_addSetting;
["trd_pop_dynSim", "CHECKBOX", ["Dynamic simulation by default", "The module's dynamic simulation box starts ticked."], ["332nd Populate AO", "Spawning"], true, 1] call CBA_fnc_addSetting;
