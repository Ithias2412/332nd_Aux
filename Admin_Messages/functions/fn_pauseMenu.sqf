params [["_display", displayNull, [displayNull]]];
if (!hasInterface || {isNull _display}) exitWith {};
private _gw = ((safezoneW / safezoneH) min 1.2) / 40;
private _gh = (((safezoneW / safezoneH) min 1.2) / 1.2) / 25;
private _left = ((safezoneH - (((safezoneW / safezoneH) min 1.2) / 1.2)) / _gh) >= 9;
private _ox = [safezoneX + safezoneW - 17 * _gw, safezoneX] select _left;
private _oy = [safezoneY + 3.4 * _gh, safezoneY] select _left;
private _make = {
	params ["_class", "_idc", "_pos"];
	_pos params ["_px", "_py", "_pw", "_ph"];
	private _ctrl = _display ctrlCreate [_class, _idc];
	_ctrl ctrlSetPosition [_ox + _px * _gw, _oy + _py * _gh, _pw * _gw, _ph * _gh];
	_ctrl ctrlCommit 0;
	_ctrl
};
private _title = ["RscText", 33200, [1, 1, 15, 1]] call _make;
_title ctrlSetText "MESSAGE ZEUS OR ADMIN";
_title ctrlSetFont "PuristaMedium";
_title ctrlSetBackgroundColor [
	profileNamespace getVariable ["GUI_BCG_RGB_R", 0.13],
	profileNamespace getVariable ["GUI_BCG_RGB_G", 0.54],
	profileNamespace getVariable ["GUI_BCG_RGB_B", 0.21],
	profileNamespace getVariable ["GUI_BCG_RGB_A", 0.8]
];
(["RscText", 33201, [1, 2, 15, 6.4]] call _make) ctrlSetBackgroundColor [0, 0, 0, 0.7];
(["RscText", 33202, [1.3, 2.25, 2.5, 1]] call _make) ctrlSetText "To";
private _combo = ["RscCombo", 33203, [3.8, 2.25, 11.9, 1]] call _make;
_combo lbAdd "Zeus";
_combo lbAdd "Admin";
_combo lbSetCurSel (uiNamespace getVariable ["trd_adm_pauseTo", 0]);
_combo ctrlAddEventHandler ["LBSelChanged", { uiNamespace setVariable ["trd_adm_pauseTo", _this select 1]; }];
(["RscText", 33204, [1.3, 3.45, 14.4, 3.1]] call _make) ctrlSetBackgroundColor [1, 1, 1, 0.1];
private _edit = ["RscEditMulti", 33205, [1.3, 3.45, 14.4, 3.1]] call _make;
_edit ctrlSetTooltip "Type your message, then press Send.";
private _status = ["RscStructuredText", 33206, [1.3, 6.75, 9.7, 1.5]] call _make;
uiNamespace setVariable ["trd_adm_pauseStatus", _status];
private _send = ["RscButtonMenu", 33207, [11.2, 6.8, 4.5, 1]] call _make;
_send ctrlSetText "SEND";
_send ctrlAddEventHandler ["ButtonClick", { _this call trd_adm_fnc_pauseSend; }];
