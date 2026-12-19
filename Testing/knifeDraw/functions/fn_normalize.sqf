params [["_entry", [], [[]]]];

private _rest = _entry select [4];
private _magazines = _rest select {_x isEqualType []};
private _names = _rest select {_x isEqualType ""};

[
	_entry param [0, ""],
	_entry param [1, ""],
	_entry param [2, ""],
	_entry param [3, ""],
	_magazines param [0, []],
	_magazines param [1, []],
	_names param [0, ""]
]
