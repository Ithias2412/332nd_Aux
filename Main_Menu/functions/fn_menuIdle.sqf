params ["_display", "_idle"];

private _state = uiNamespace getVariable ["Aux332_menuState", createHashMap];
if ((_state getOrDefault ["idle", false]) isEqualTo _idle) exitWith {};
_state set ["idle", _idle];

private _time = _state getOrDefault [["idleFadeIn", "idleFadeOut"] select _idle, 0.5];
private _controls = (_state getOrDefault ["uiControls", []]) + ([33216, 33217, 33218] apply { _display displayCtrl _x });
{
    if (!isNull _x) then {
        _x ctrlSetFade ([0, 1] select _idle);
        _x ctrlCommit _time;
    };
} forEach _controls;

private _credit = _display displayCtrl 33221;
if (!isNull _credit) then {
    private _home = _state getOrDefault ["creditHome", []];
    if (count _home == 0) then {
        _home = ctrlPosition _credit;
        _state set ["creditHome", _home];
    };
    private _bottom = safeZoneY + safeZoneH - (_home select 3) - 0.5 * safeZoneH / 30;
    _credit ctrlSetPosition [_home select 0, [_home select 1, _bottom] select _idle, _home select 2, _home select 3];
    _credit ctrlCommit _time;
};
