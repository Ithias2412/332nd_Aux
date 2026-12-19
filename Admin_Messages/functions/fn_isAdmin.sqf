params ["_unit"];
if (isNull _unit) exitWith { false };
if (!isMultiplayer) exitWith { true };
if (trd_adm_zeusAreAdmins && {!isNull (getAssignedCuratorLogic _unit)}) exitWith { true };
if (isServer) exitWith { (local _unit) || {(admin (owner _unit)) > 0} };
(_unit isEqualTo player) && {serverCommandAvailable "#kick"}
