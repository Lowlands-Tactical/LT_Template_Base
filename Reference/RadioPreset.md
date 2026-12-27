# Radio presets

Reference for the radio channels of the Lowlands Tactical template. Status: **implemented on the development branch, untested in game**.
The table lives in `functions\fn_radioPreset.sqf` (keep both in sync), the channels are applied by `fn_radioSetup.sqf`,
the radio items are added in Gear `fn_unitLoadout.sqf`.

## Radio types

| Short | Radio | ACRE/TRE class | Notes |
| --- | --- | --- | --- |
| SR | Short range | `ACRE_PRC343` | value is `[channel, block]` |
| LR | Long range | `ACRE_PRC152` | value is a channel number |
| CR | Crew radio | `ACRE_PRC117F` | value is a channel number |

## Radios per role

The role decides which radios a player gets, in every group. The group only decides the channels. When his role is changed in the tablet and his loadout is reset, he gets the radios of the new role.
The list is the last column of `Items\LT_roles.sqf` in LT_Template_Gear.

| Radios | Roles |
| --- | --- |
| SR | Everybody (when the short-range parameter is on) |
| SR, LR | Squad leader, Fire team leader, Engineer, Spotter, Mortar assistant, Vehicle gunner, Vehicle driver, Air crew |
| SR, LR, CR | Commander, JTAC, Radioman, Vehicle commander, Pilot, Jet |

One exception: a medic in Romeo gets the LR as well (no CR).

## Channels per group

| Group | Type | SR 343 channel | LR 152 channel | CR 117F channel |
| --- | --- | :---: | :---: | :---: |
| Alpha | Rifle squad | 1 | 1 | 1 |
| Bravo | Rifle squad | 2 | 1 | 1 |
| Charlie | Rifle squad | 3 | 1 | 1 |
| Echo | Support group | 4 | 1 | 1 |
| Romeo | Platoon group | 4 | 1 | 1 |
| Sierra | Sniper | 5 | 1 | 1 |
| Mike | Mortar | 6 | 1 | 1 |
| Foxtrot 1 | IFV | 10 | 2 | 1 |
| Foxtrot 2 | IFV | 10 | 2 | 1 |
| Oscar 1 | Tank | 10 | 3 | 1 |
| Oscar 2 | Tank | 10 | 3 | 1 |
| Taxi 1 | Transport helicopter | 11 | 3 | 1 |
| Taxi 2 | Transport helicopter | 11 | 3 | 1 |
| Buizerd 1 | Attack helicopter | 11 | 3 | 1 |
| Buizerd 2 | Attack helicopter | 11 | 3 | 1 |
| Valk 1 | Jet | 4 | 3 | 1 |
| Valk 2 | Jet | 4 | 3 | 1 |

The normal roles in Alpha, Bravo, Charlie, Sierra and Mike have no 117F. The channel is for a role that does, for example a commander or pilot who joins that group.

Echo, Romeo and Valk deliberately share SR channel 4. Channel numbers are the same for every side, the side rules below add the offset.

## Side rules

- Short range block per side: BLUFOR block 1, OPFOR block 2, INDEPENDENT block 3 (the 343 value is `[channel, block]`).
- Long range (152) and crew radio (117F) have no blocks, so their channel gets an offset per side:
  BLUFOR +0, OPFOR +5, INDEPENDENT +10.

## Group key

The group is identified by the Eden group callsign (`groupId`), not by the lobby role description.
All mission templates use the same callsign for the same group on every side, without a side suffix:
Alpha, Bravo, Charlie, Echo, Romeo, Sierra, Mike, Foxtrot 1, Foxtrot 2, Oscar 1, Oscar 2, Taxi 1, Taxi 2,
Buizerd 1, Buizerd 2, Valk 1, Valk 2 (and "Lul van de Week" for the single-unit group, no radio preset).
The callsigns are stored in the `mission.sqm` of every template (attribute `groupID`).

## Radio items

- The 117F is carried in the vest or backpack, wherever there is room, because the template overrides the player loadout.

## Behaviour (implemented)

- The 343 goes to everybody (short-range parameter), the 152 by role (and only when the long-range parameter is "Role specific", comms always), the 117F by role (vest, else backpack, else uniform, wherever there is room).
- Groups not in the table (for example "Lul van de Week"): the radios still follow the role, the channels come from the Eden attribute "Radio Channel Setup".
- `LT_fnc_radioSetup` builds the setup from the preset (only the radios the unit really carries) and stores it in `LT_radioSetup`; it runs after every loadout, so respawn and tablet re-gear use the same code.
- The RPT line `[LT] (radioSetup) INFO Radio setup applied ... (preset <group>)` shows what was set.

## Still to build

1. In-game test of every group on all three sides.
