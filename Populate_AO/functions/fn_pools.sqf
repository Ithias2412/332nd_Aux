private _root = missionConfigFile >> "332nd_Populate_AO_Pools";
if (!isClass _root) then { _root = configFile >> "332nd_Populate_AO_Pools"; };
"true" configClasses _root
