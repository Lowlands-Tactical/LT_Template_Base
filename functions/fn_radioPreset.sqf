/*

	File: fn_radioPreset.sqf
	Author: Brainless_Ben

	Description:
	Looks up the radio preset of a unit. The role of the unit decides which radios he gets (last column of Items\LT_roles.sqf in
	LT_Template_Gear), so a player keeps the right radios in every group. The group, found by its Eden callsign (groupId), decides the channels
	and whether there is a crew radio (117F) at all.
	The table is the code version of Reference\RadioPreset.md, keep both in sync.
	Channels are the same for every side. The side adds the short range block (WEST 1, EAST 2, GUER 3) and an offset
	to the long range and crew channels (WEST +0, EAST +5, GUER +10).

	Parameters:
	_this select 0 = Unit (Object)
	_this select 1 = Side of the unit as string, "WEST", "EAST" or "GUER" (String)
	_this select 2 = Role of the unit (String)

	Example:
	_preset = [player, "WEST", "sql"] call LT_fnc_radioPreset;

	Returns:
	[shortChannel, shortBlock, longChannel, crewChannel] (Array), channel 0 means the unit gets no radio of that type.
	An empty array when the group is not in the table.

*/

private ["_table", "_group", "_row", "_sideIdx", "_offset", "_shortCh", "_longCh", "_crewCh", "_radios", "_result"];

params [
	["_unit", objNull, [objNull]],
	["_unitSide", "WEST", [""]],
	["_unitRole", "custom", [""]]
];

// [group callsign, short channel, long channel, crew channel, extra roles], crew channel 0 = nobody in the group gets a crew radio, the extra roles get a long range radio in this group only
_table =
[
	["alpha",		1,	1,	0,	[]],
	["bravo",		2,	1,	0,	[]],
	["charlie",		3,	1,	0,	[]],
	["echo",		4,	1,	1,	[]],
	["romeo",		4,	1,	1,	["medic"]],
	["sierra",		5,	1,	0,	[]],
	["mike",		6,	1,	0,	[]],
	["foxtrot 1",	10,	2,	1,	[]],
	["foxtrot 2",	10,	2,	1,	[]],
	["oscar 1",		10,	3,	1,	[]],
	["oscar 2",		10,	3,	1,	[]],
	["taxi 1",		11,	3,	1,	[]],
	["taxi 2",		11,	3,	1,	[]],
	["buizerd 1",	11,	3,	1,	[]],
	["buizerd 2",	11,	3,	1,	[]],
	["valk 1",		4,	3,	1,	[]],
	["valk 2",		4,	3,	1,	[]]
];

_result = [];
_group = toLower (groupId (group _unit));
_row = _table findIf {(_x #0) == _group};
if ((isNull _unit) OR (_row < 0)) exitWith {_result};
_row = _table select _row;

_sideIdx = ["WEST", "EAST", "GUER"] find _unitSide;
if (_sideIdx < 0) exitWith {_result};
_offset = [0, 5, 10] select _sideIdx;

_radios = (RoleSettings getOrDefault [_unitRole, []]) param [7, []];
if (_unitRole IN (_row #4)) then {_radios = _radios + ["long"];};

_shortCh = _row #1;
_longCh = [0, (_row #2) + _offset] select ("long" IN _radios);
_crewCh = [0, (_row #3) + _offset] select (("crew" IN _radios) && ((_row #3) > 0));

_result = [_shortCh, _sideIdx + 1, _longCh, _crewCh];

_result
