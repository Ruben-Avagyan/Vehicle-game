# Local players, garage and grid rules

[Offroad](Home.md)  /  Game design  ·  **Local release target**

![Four independent garage panels with distinct ready states](https://raw.githubusercontent.com/Ruben-Avagyan/Vehicle-game/fd114df8875399f7c1024168939d498f2d66d06d/Docs/UX/IssueVisuals/crew-4.jpg)

## Seat allocation

Assign each human a stable seat, local player and input device. Keep the keyboard on one seat by default. Support four controllers or one keyboard plus three pads. A missing or already assigned device blocks confirmation and identifies the affected seat. A count reduction releases only the removed seats and their reservations.

| Human seats | Bots off | Bots on | Garage and race layout |
| ---: | --- | --- | --- |
| 1 | Practice | 7 bots | Full view |
| 2 | 2 ranked humans | 6 bots | Left and right |
| 3 | 3 ranked humans | 5 bots | Three quadrants and a shared map |
| 4 | 4 ranked humans | 4 bots | Four quadrants |

## Selection transaction

1. Choose the entire [Collections and track atlas](Tracks.md) collection. Keep the selection when returning from the garage.
2. Route horizontal input to the seat's car selector and vertical input to its driver selector. Show handling, portrait, ability, device prompt and Ready status.
3. Confirm through one session owner. Atomically reserve the driver by ID, then lock the panel. A competing request keeps its car, sees the owning seat and can choose again. Cycling skips confirmed drivers. Preview alone never reserves.
4. Undo Ready to release just that driver. Any change disables Continue until all occupied seats are ready and valid. Release abandoned claims when leaving.
5. Confirm the opponent policy. Reserve humans first, then fill any AI places using unique free drivers. An insufficient roster keeps selections and explains the shortage. Preserve generated racer IDs across stages.
6. Brief the group on stage, laps, roster, bot count and practice status. Lock Start during loading. On failure offer Retry or Return without duplicating racers or consuming a stage.

**Conflict test.** P1 and P3 both preview Nova and Spark. P1's accepted request locks Nova. P3 keeps Spark and sees that P1 owns Nova. After P1 unlocks, P3 may confirm Nova. Both players can finish with Spark.

The UX contains four named drivers. A full field requires eight distinct drivers under the current rules. See [Character and ability catalog](Characters.md), [Series data and map travel](Session-State.md) and [Known gaps and open decisions](Known-Issues.md).

**Related issues**  [#16](https://github.com/Ruben-Avagyan/Vehicle-game/issues/16), [#17](https://github.com/Ruben-Avagyan/Vehicle-game/issues/17), [#18](https://github.com/Ruben-Avagyan/Vehicle-game/issues/18), [#19](https://github.com/Ruben-Avagyan/Vehicle-game/issues/19), [#20](https://github.com/Ruben-Avagyan/Vehicle-game/issues/20), [#21](https://github.com/Ruben-Avagyan/Vehicle-game/issues/21), [#22](https://github.com/Ruben-Avagyan/Vehicle-game/issues/22), [#23](https://github.com/Ruben-Avagyan/Vehicle-game/issues/23), [#24](https://github.com/Ruben-Avagyan/Vehicle-game/issues/24)

---

[← Screen navigation and input ownership](Navigation.md)  ·  [All pages](Home.md)  ·  [Grid, driving, checkpoints and AI →](Race-Flow.md)
