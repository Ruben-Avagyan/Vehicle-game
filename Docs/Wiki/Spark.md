# Spark · Buggy

[Offroad](Home.md)  /  Vehicle sheets  ·  **Design proposal**

**Design anchor.** Upper left of the [vehicle board, UX p. 11](https://raw.githubusercontent.com/Ruben-Avagyan/Vehicle-game/fd114df8875399f7c1024168939d498f2d66d06d/Docs/UX/IssueVisuals/ux-11.jpg). The name and target feel are design proposals. No finished mesh or numeric physics profile has been verified.

## Recognition and modeling

Orange wedge panels, black tubular cage, exposed springs, roof lights and a perforated skid plate. Keep these identifying features in the garage preview and the chase view. Use original, unbranded details from the project design.

Maintain negative space inside the frame. Separate the wheel assemblies, suspension travel and lamp lenses. Check the driver silhouette through the open sides.

## Handling goal

Quick direction changes and manageable landings. Compare slalom exit speed and landing stability over the same crest. Watch for camera clipping through the cage. Compare with the other profiles using the same track, input device and starting conditions. Record vehicle revision, surface, run times and any steering correction. Check that a different driver leaves the baseline handling unchanged when no ability is active.

## Production handoff

- Match the selected concept before approving front, side, rear, top and cabin views. Record scale, wheelbase, track widths, wheel radii and driver seat transform from the approved model.
- Supply the source scene, mesh, physics asset, wheel setup, material set, preview, LODs, collision and sound references. Keep each field pending until an actual asset exists.
- Validate the seated pose with all four [Character and ability catalog](Characters.md). Check steering lock, suspension travel, camera clearance and correct markers on two identical cars in [Split-screen cameras and HUD](HUD.md).

See [Vehicle catalog](Vehicles.md) · [Asset production and integration](Asset-Pipeline.md) · [Grid, driving, checkpoints and AI](Race-Flow.md).

**Related issues**  [#21](https://github.com/Ruben-Avagyan/Vehicle-game/issues/21), [#27](https://github.com/Ruben-Avagyan/Vehicle-game/issues/27)

---

[All pages](Home.md)  ·  [Typhoon →](Typhoon.md)
