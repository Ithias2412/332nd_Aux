if (!hasInterface) exitWith {};
if (isNil "WBK_AlternativeRunning_StartMoving") exitWith {};

aux332_altRun_orig = WBK_AlternativeRunning_StartMoving;
aux332_altRun_styles = createHashMapFromArray [
	["up", "ARMA_AlternativeRun"],
	["side", "ARMA_AlternativeRunLowered"],
	["ww2", "ARMA_AlternativeRun_WW2Style"]
];

WBK_AlternativeRunning_StartMoving = {
	private _style = toLower getText (configFile >> "CfgWeapons" >> currentWeapon _this >> "332nd_AltRun_Style");
	private _anim = aux332_altRun_styles getOrDefault [_style, ""];
	if (_anim == "") then {
		WBK_AR_WhatAnimationWillBeUsed_Default = missionNamespace getVariable ["AR_DefaultAnimationPlayed", "ARMA_AlternativeRun"];
		WBK_AR_WhatAnimationWillBeUsed_MG = missionNamespace getVariable ["AR_DefaultAnimationPlayed_MG", "ARMA_AlternativeRunLowered"];
		WBK_AR_WhatAnimationWillBeUsed_BOLT = missionNamespace getVariable ["AR_DefaultAnimationPlayed_Bolt", "ARMA_AlternativeRun_WW2Style"];
	} else {
		WBK_AR_WhatAnimationWillBeUsed_Default = _anim;
		WBK_AR_WhatAnimationWillBeUsed_MG = _anim;
		WBK_AR_WhatAnimationWillBeUsed_BOLT = _anim;
	};
	_this call aux332_altRun_orig;
};
