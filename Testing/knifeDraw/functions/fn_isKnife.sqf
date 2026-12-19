params [["_class", "", [""]]];

private _config = configFile >> "CfgWeapons" >> _class;

isClass _config
&& {getNumber (_config >> "type") == 2}
&& {((toLower (getText (_config >> "IMS_ExecutionType") + getText (_config >> "IMS_WeaponType"))) find "knife") > -1}
