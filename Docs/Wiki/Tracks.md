# Collections and track atlas

[Offroad](Home.md)  /  Art and content  ·  **Design proposal**

![Proposed nine-course atlas with starts and pickup groups](https://raw.githubusercontent.com/Ruben-Avagyan/Vehicle-game/fd114df8875399f7c1024168939d498f2d66d06d/Docs/UX/IssueVisuals/ux-36.jpg)

The group commits to an entire collection. Individual rows preview the ordered stages. All Tracks traverses collections in catalog order, keeping the first occurrence of each ID. For sequences [A, B] and [B, C] it yields [A, B, C]. Reject empty collections, unresolved worlds, invalid references and duplicate catalog IDs. Shared references across collections are expected.

| Collection | Proposed stage | Key feature to prototype | Validation |
| --- | --- | --- | --- |
| Sun Valley | Sunset Arch | Straight below the arch | Confirm the next gate is legible against glare. |
| Sun Valley | Oasis Wind | Two waterside bends | Check turn direction at the second bend. |
| Sun Valley | Dune Ridge | Crest jump | Validate landing visibility and safe recovery. |
| Red Rocks | The Rift | Cliff-side slalom | Test route edges and AI avoidance. |
| Red Rocks | Stone Bridge | Narrow crossing | Verify stalled cars can recover without blocking the field. |
| Red Rocks | Canyon Echo | Hairpin near the exit | Reject shortcuts that skip a gate. |
| Old City | Aqueduct | Shadowed gates | Inspect contrast at quarter size. |
| Old City | Palace | Corner beside steps | Check boundary collision and route signage. |
| Old City | Citadel | Sprint into the gates | Stress-test close finishes and duplicate triggers. |

## From sketch to playable map

First audit `DesertRallyRace` and build a distinct second circuit. There is no verified mapping between current packages and these working names. For each candidate record a stable ID, persistent map reference, preview, lap count, start heading, eight grid transforms, ordered gates, recovery transforms, AI path, pickup sites, minimap path and package dependencies.

The atlas uses a colored start point and a square for the first pickup cluster. Verify both against world coordinates. Check an eight-car launch, correct and reverse gate crossings, per-seat recovery, a full lap, stage travel and return to the menu in a cooked build. Publish only validated stages in the selector. See [Maps, configuration and startup](Startup.md) and [Grid, driving, checkpoints and AI](Race-Flow.md).

**Related issues**  [#20](https://github.com/Ruben-Avagyan/Vehicle-game/issues/20), [#25](https://github.com/Ruben-Avagyan/Vehicle-game/issues/25), [#28](https://github.com/Ruben-Avagyan/Vehicle-game/issues/28), [#29](https://github.com/Ruben-Avagyan/Vehicle-game/issues/29)

---

[← Character and ability catalog](Characters.md)  ·  [All pages](Home.md)  ·  [Asset production and integration →](Asset-Pipeline.md)
