# Local QA and automation matrix

[Offroad](Home.md)  /  Production and QA  ·  **Local release target**

Run deterministic rule tests independently of UMG. Run input, camera, travel and persistence tests in a packaged Windows build as well as the editor. All cases below are **pending** until an execution record is attached.

## Minimum roster matrix

| Humans | Input profiles to exercise | AI off | AI on | Layout |
| ---: | --- | --- | --- | --- |
| 1 | Keyboard, then a pad | Unranked | 1 + 7 | Full |
| 2 | Keyboard and pad, then two pads | 2 ranked | 2 + 6 | Side by side |
| 3 | Keyboard and two pads, then three pads | 3 ranked | 3 + 5 | Three cameras plus one map |
| 4 | Keyboard and three pads, then four pads | 4 ranked | 4 + 4 | Grid |

Cover both opponent policies and both input profiles per row. A catalog with only four drivers should reject the full field and retain all choices. Use eight distinct test identities for rule tests. A successful full-field production run still needs valid content.

## Regression cases

| ID | Procedure | Expected result | Issue |
| --- | --- | --- | --- |
| UI-01 | Reopen Settings from menu and Pause ten times, with a disabled neighbor and held confirm. | One selected target, one transition, correct return focus. | [#12](https://github.com/Ruben-Avagyan/Vehicle-game/issues/12) |
| UI-02 | Preview an incomplete binding, omit optional animation, rebuild a screen twice and trigger each command. | Safe preview, no duplicate execution, no disabled command. | [#13](https://github.com/Ruben-Avagyan/Vehicle-game/issues/13) |
| UI-03 | Use Play, Back and cancelled Exit with pointer hidden. | Setup opens once, Back returns to Play, Stay keeps the session open. | [#14](https://github.com/Ruben-Avagyan/Vehicle-game/issues/14) |
| SET-01 | Change 4 → 2 → 4 seats while reconnecting a pad. | No orphan input or stolen seat. | [#19](https://github.com/Ruben-Avagyan/Vehicle-game/issues/19) |
| SET-02 | Combine [A,B] and [B,C], try an empty list and a missing map. | A,B,C once in order. Invalid launches blocked with a reason. | [#20](https://github.com/Ruben-Avagyan/Vehicle-game/issues/20) |
| SET-03 | Confirm one driver from two seats concurrently, repeat a car, undo Ready. | One reservation, clear owner, shared car allowed, Continue disabled immediately on undo. | [#22](https://github.com/Ruben-Avagyan/Vehicle-game/issues/22) |
| SET-04 | Double-press Start, fail travel and retry. | Same stage and roster, single successful launch, no score changes. | [#24](https://github.com/Ruben-Avagyan/Vehicle-game/issues/24) |
| RACE-01 | Hold throttle during countdown and delay one camera. | All racers stationary until one release cue, one common time origin. | [#30](https://github.com/Ruben-Avagyan/Vehicle-game/issues/30) |
| RACE-02 | Skip a gate, reverse through finish, recover, then trigger a valid finish twice. | One valid finish. No skipped lap, restored charge or moved neighbor. | [#31](https://github.com/Ruben-Avagyan/Vehicle-game/issues/31) |
| RACE-03 | Run a full field on both maps, then disable bots. | AI uses the same rules and never appears in the human-only run. | [#32](https://github.com/Ruben-Avagyan/Vehicle-game/issues/32) |
| HUD-01 | Give P2 an item while P3 misses a gate. Finish P1. | Isolated feedback, fixed rectangles and no fourth player in the three-seat case. | [#35](https://github.com/Ruben-Avagyan/Vehicle-game/issues/35), [#36](https://github.com/Ruben-Avagyan/Vehicle-game/issues/36) |
| FX-01 | Consume a charge twice, collect and use an item, recover and advance. | One charge use, independent slot, fresh charge and empty slot next stage. | [#37](https://github.com/Ruben-Avagyan/Vehicle-game/issues/37), [#38](https://github.com/Ruben-Avagyan/Vehicle-game/issues/38) |
| SCORE-01 | Exercise 2, 3, 4 and 8 finishers in shuffled event order. Reopen results. | Total awards 18, 24, 29 and 39 once. Bots score identically. | [#41](https://github.com/Ruben-Avagyan/Vehicle-game/issues/41) |
| SCORE-02 | Feed [24,19,19,16] and [18,18,11,11]. | Ranks [1,2,2,4] and [1,1,3,3]. Shared winners. | [#42](https://github.com/Ruben-Avagyan/Vehicle-game/issues/42) |
| SCORE-03 | Rapid Next on last stage, then two rematches. | No invalid map index. Each rematch has new identity, zero score and same roster. | [#43](https://github.com/Ruben-Avagyan/Vehicle-game/issues/43) |
| SOLO-01 | Complete solo without AI, then run ranked. | Practice has time and completion only. Clean ranked start. | [#44](https://github.com/Ruben-Avagyan/Vehicle-game/issues/44) |
| REC-01 | Pause from two devices, restart stage two and reconnect P3. | One pause layer, preserved earlier standings, same camera and seat. | [#47](https://github.com/Ruben-Avagyan/Vehicle-game/issues/47), [#48](https://github.com/Ruben-Avagyan/Vehicle-game/issues/48) |
| PREF-01 | Apply settings, edit, discard, relaunch. Repeat with a rejected display mode. | Last accepted settings survive, unsupported values revert. | [#49](https://github.com/Ruben-Avagyan/Vehicle-game/issues/49) |
| A11Y-01 | Four-way split, long localized names, maximum HUD scale, muted audio and reduced motion. | Essential cues and road stay readable without color or sound alone. | [#50](https://github.com/Ruben-Avagyan/Vehicle-game/issues/50) |
| BUILD-01 | Clean packaged launch, both stages, final screen, rematch and exit. | No missing dependencies. Record frame time and input ownership evidence. | [#54](https://github.com/Ruben-Avagyan/Vehicle-game/issues/54) |

## Execution record

Record case ID, build SHA, engine and target, machine and GPU driver, resolution, seat assignments, roster, actual map path, steps, expected result, observed result, duration, log or capture, pass/fail/blocked and linked issue. Treat blocked cases separately from failures. Run [Performance capture plan](Performance.md) for the same build.

**Related issues**  [#51](https://github.com/Ruben-Avagyan/Vehicle-game/issues/51), [#53](https://github.com/Ruben-Avagyan/Vehicle-game/issues/53), [#54](https://github.com/Ruben-Avagyan/Vehicle-game/issues/54)

---

[← Known gaps and open decisions](Known-Issues.md)  ·  [All pages](Home.md)  ·  [Performance capture plan →](Performance.md)
