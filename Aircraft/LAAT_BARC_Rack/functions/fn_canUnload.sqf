params ["_laat"];

alive _laat && {count ((_laat getVariable ["trd_barcRack", []]) select {!isNull _x}) > 0}
