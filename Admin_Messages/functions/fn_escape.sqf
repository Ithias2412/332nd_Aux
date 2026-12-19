params [["_text", "", [""]]];
private _map = createHashMapFromArray [["&", "&amp;"], ["<", "&lt;"], [">", "&gt;"]];
((_text select [0, trd_adm_maxLength]) splitString "") apply { _map getOrDefault [_x, _x] } joinString ""
