params ["_cargo", "_laat"];

private _rel = ((getDir _cargo) - (getDir _laat) + 360) % 360;
if ((abs (_rel - 180)) > 1) then {
	[_cargo, 180] remoteExec ["setDir", _cargo];
};
