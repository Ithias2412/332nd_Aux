params ["_on"];
if (!hasInterface || {isNull player}) exitWith {};
if (_on) then {
	if (isNil "trd_msn_dgClient") then {
		trd_msn_dgClient = true;
		["InitializePlayer", [player]] call BIS_fnc_dynamicGroups;
	};
} else {
	if (!isNil "trd_msn_dgClient") then {
		trd_msn_dgClient = nil;
		["TerminatePlayer", [player]] call BIS_fnc_dynamicGroups;
	};
};
