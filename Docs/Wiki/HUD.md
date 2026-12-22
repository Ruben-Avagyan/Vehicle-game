# Split-screen cameras and HUD

[Offroad](Home.md)  /  Game design  ·  **Local release target**

![Three driver cameras and a shared route view in the fourth quadrant](https://raw.githubusercontent.com/Ruben-Avagyan/Vehicle-game/fd114df8875399f7c1024168939d498f2d66d06d/Docs/UX/IssueVisuals/race-3.jpg)

| Humans | 1920 × 1080 target before dividers | Map policy |
| ---: | --- | --- |
| 1 | One 1920 × 1080 view | Compact route on the HUD |
| 2 | Left and right at 960 × 1080 each | One compact map per racer |
| 3 | P1 upper left, P2 upper right, P3 lower left at 960 × 540 | Lower right shared map with numbered human markers and distinct AI markers |
| 4 | Four 960 × 540 views | Four compact routes |

**Configuration gap.** `bUseSplitscreen=True`, `TwoPlayerSplitscreenLayout=Horizontal`, `ThreePlayerSplitscreenLayout=FavorTop` and `FourPlayerSplitscreenLayout=Grid` appear in the reviewed settings. Confirm the two side-by-side rectangles and build a dedicated three-player layout. The spare quadrant is a presentation surface with no player, device or scoring identity.

Each HUD observes its owning racer. Position, lap, time, speed, route, item, driver charge and optional boost stay near the edges. Keep the center clear. In practice replace position with stage progress and elapsed time. Wrong-way and missed-gate warnings take priority over pickup feedback. If space runs out, collapse secondary timing details first.

**Acceptance test.** Give P2 an item while P3 misses a gate. Only P2's item and P3's warning change. Finish P1, resize the window, then reconnect P3. The surviving camera slots and ownership must remain stable. Test overlapping map markers, long names, mute and maximum HUD scale. See [Art direction, motion and accessibility](Art-Direction.md).

**Related issues**  [#33](https://github.com/Ruben-Avagyan/Vehicle-game/issues/33), [#35](https://github.com/Ruben-Avagyan/Vehicle-game/issues/35), [#36](https://github.com/Ruben-Avagyan/Vehicle-game/issues/36), [#50](https://github.com/Ruben-Avagyan/Vehicle-game/issues/50)

---

[← Grid, driving, checkpoints and AI](Race-Flow.md)  ·  [All pages](Home.md)  ·  [Driver charges, pickups and boost →](Abilities.md)
