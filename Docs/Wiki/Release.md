# Packaged build and reviewer guide

[Offroad](Home.md)  /  Production and QA  ·  **Local release target**

## Preparing a candidate

1. Pin the source commit and record the UE 5.8 build, plugin versions and any engine changes. Follow [Build and run VehicleGame](Getting-Started.md) and address all compile and Blueprint binding errors.
2. Confirm the intended front-end game default map. Audit every referenced persistent world, its sublevels, catalog assets, input contexts, string tables and Widget Blueprints. Review packaging settings so both stages and the return route cook successfully.
3. Package a Windows Development build for diagnostics. Start the staged executable from a clean location without an editor or map override. Capture the actual initial world and check for missing packages.
4. Run the [Local QA and automation matrix](Test-Matrix.md) and [Performance capture plan](Performance.md) cases. Repeat the player-facing route on the exact distribution configuration. Record untested combinations and any first-launch prerequisites.
5. Check asset attribution, licensed content, branding, debug overlays and private paths. Include a short README with supported controls, device combinations, exact build, known limitations and the location of the executable.

## Demonstration route for the target build

From Play choose two participants and two devices. Confirm a complete two-stage collection. Select the same car twice and different drivers. Show the contested driver message first. Enable bots if eight valid identities are available. Confirm the briefing and start. Spend one driver charge and a track pickup, finish the first race and compare points. Advance, verify the roster and charge reset, complete the second race and start a rematch with zero points.

Record separate passes for three-player map layout, four-way racing and unranked practice. Show the garage, assigned devices, real split views and a scored finish. Keep the design boards labeled as concepts. If only the current native path is available, demonstrate the direct Play transition and explicitly list missing setup screens.

## Release evidence

Attach the build identifier, run date, hardware, tested controllers, input mapping, results and captures, unresolved defects, asset credits and sign-off owner. Use [Known gaps and open decisions](Known-Issues.md) to separate remaining design choices from reproduced defects. This handbook includes no tested binary or claim of release readiness.

**Related issues**  [#51](https://github.com/Ruben-Avagyan/Vehicle-game/issues/51), [#52](https://github.com/Ruben-Avagyan/Vehicle-game/issues/52), [#54](https://github.com/Ruben-Avagyan/Vehicle-game/issues/54), [#55](https://github.com/Ruben-Avagyan/Vehicle-game/issues/55)

---

[← Performance capture plan](Performance.md)  ·  [All pages](Home.md)  ·  [Roadmap and issue index →](Roadmap.md)
