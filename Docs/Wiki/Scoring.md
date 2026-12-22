# Results, practice and rematches

[Offroad](Home.md)  /  Game design  ·  **Local release target**

## Ranked finishes

| Place | 1 | 2 | 3 | 4 | 5 | 6 | 7 | 8 |
| --- | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| Points | 10 | 8 | 6 | 5 | 4 | 3 | 2 | 1 |

Use the first N entries when all N ranked participants finish. Totals for fields of 2, 3, 4 and 8 are **18, 24, 29 and 39**. Apply the same table to humans and AI. The rule for a racer who does not finish remains open.

Each accepted result has one key `(SeriesId, StageIndex, RacerId)` and records place, elapsed time, status and points. Check the active attempt before accepting an event. Validate the place against the roster. Replaying a callback, reopening a widget or retrying travel cannot create another award. Discard provisional results on a cancelled attempt.

## Worked two-stage series

| Racer | Stage 1 | Stage 2 | Total | Rank |
| --- | ---: | ---: | ---: | ---: |
| Nova | 10 | 8 | 18 | 1 |
| Sol | 8 | 10 | 18 | 1 |
| Kira | 6 | 5 | 11 | 3 |
| Vega | 5 | 6 | 11 | 3 |

Both rounds total 29. The combined total is 58. The rank is one plus the count of racers with a strictly higher total. Both leaders share first. A stable display order within each tie must not award a better place. For totals 24, 19, 19, 16 the ranks are 1, 2, 2, 4. A tie in aggregate points is distinct from the still-open finish-line dead heat policy.

![Final standings design with a shared second place and three end-of-series actions](https://raw.githubusercontent.com/Ruben-Avagyan/Vehicle-game/fd114df8875399f7c1024168939d498f2d66d06d/Docs/UX/IssueVisuals/final-4.jpg)

## Navigation and practice

Show the stage breakdown first. Animate the accepted points, then reorder the cumulative table. Reduced motion shows the final state immediately. Next advances exactly once. The last result leads to final standings with Rematch, Collections and Main Menu. See [Series data and map travel](Session-State.md) for reset rules.

A single human with bots disabled travels through the selected collection, keeps lap and item rules and receives a fresh charge each stage. Show elapsed time, completed stages and Next. Omit place, winner, points and ranked records. Verify the next ranked series starts clean.

**Related issues**  [#39](https://github.com/Ruben-Avagyan/Vehicle-game/issues/39), [#40](https://github.com/Ruben-Avagyan/Vehicle-game/issues/40), [#41](https://github.com/Ruben-Avagyan/Vehicle-game/issues/41), [#42](https://github.com/Ruben-Avagyan/Vehicle-game/issues/42), [#43](https://github.com/Ruben-Avagyan/Vehicle-game/issues/43), [#44](https://github.com/Ruben-Avagyan/Vehicle-game/issues/44)

---

[← Driver charges, pickups and boost](Abilities.md)  ·  [All pages](Home.md)  ·  [Pause, settings and recovery →](Pause-Settings.md)
