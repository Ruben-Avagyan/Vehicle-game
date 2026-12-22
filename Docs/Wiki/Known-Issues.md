# Known gaps and open decisions

[Offroad](Home.md)  /  Production and QA  ·  **Review findings**

The following findings come from static inspection. Reproduce a suspected runtime defect before assigning severity. The final column points to a verification or design task.

| Finding | Impact and check | Tracking |
| --- | --- | --- |
| Editor and game defaults differ | A standalone launch can start outside the menu. Run without a map argument and log the loaded package. | [#14](https://github.com/Ruben-Avagyan/Vehicle-game/issues/14), [#54](https://github.com/Ruben-Avagyan/Vehicle-game/issues/54) |
| Two menu maps and several screen assets | Editing an unused asset can hide the change. Confirm the level script and concrete screen class in [Maps, configuration and startup](Startup.md). | [#14](https://github.com/Ruben-Avagyan/Vehicle-game/issues/14) |
| Direct travel and immediate quit | Setup and safe cancellation are missing from the native path. Options is empty and Rules has no button binding. | [#14](https://github.com/Ruben-Avagyan/Vehicle-game/issues/14) |
| Creation and input pointers used directly | A failed widget creation, unassigned owner or missing required child may fail during construction. Test an incomplete Blueprint in a controlled editor copy. | [#13](https://github.com/Ruben-Avagyan/Vehicle-game/issues/13) |
| Enabled state and synthetic click | Local flag assignment alone does not propagate. `MakeClick` invokes its handler directly. Verify disabled actions across mouse, pad and programmatic paths. | [#13](https://github.com/Ruben-Avagyan/Vehicle-game/issues/13) |
| Design-only guards and optional press animation | Check preview, runtime binding and missing clip separately. A missing clip is permitted by metadata. Confirm animation helper behavior on the supported build. | [#13](https://github.com/Ruben-Avagyan/Vehicle-game/issues/13) |
| Editor-only navigation validation | Invalid tab entries are pruned. The common entries loop is empty. Repeated redirects also merit a cleanup review. | [#12](https://github.com/Ruben-Avagyan/Vehicle-game/issues/12) |
| Game instance configuration | Engine default selected and project subclass empty. Prove persistence before relying on map travel. | [#24](https://github.com/Ruben-Avagyan/Vehicle-game/issues/24) |
| Split-screen mismatch | Inspect horizontal and FavorTop layouts against the side-by-side and shared-map targets. | [#35](https://github.com/Ruben-Avagyan/Vehicle-game/issues/35) |
| Four driver concepts for eight unique positions | Validate roster capacity and define the remaining identities before enabling full fields. | [#23](https://github.com/Ruben-Avagyan/Vehicle-game/issues/23), [#37](https://github.com/Ruben-Avagyan/Vehicle-game/issues/37) |
| Two-stage collection pending verification | Treat collision and sand packages as dependencies until inspected. Catalog only drivable worlds. | [#28](https://github.com/Ruben-Avagyan/Vehicle-game/issues/28) |
| HUD and effect interactions | Select targeting, immunity, stacking, full-slot handling and whether a homing effect supports Mirage. | [#37](https://github.com/Ruben-Avagyan/Vehicle-game/issues/37), [#38](https://github.com/Ruben-Avagyan/Vehicle-game/issues/38) |
| Unfinished racer and dead heat | Decide timeout, classification, points and simultaneous finish handling. Shared championship ranks are already specified. | [#41](https://github.com/Ruben-Avagyan/Vehicle-game/issues/41), [#48](https://github.com/Ruben-Avagyan/Vehicle-game/issues/48) |
| Hardware and performance budget | A target machine, minimum frame rate and measured captures still need approval. | [#54](https://github.com/Ruben-Avagyan/Vehicle-game/issues/54) |

**Reporting a defect.** Record revision, map, seat and device assignments, initial state, exact steps, expected and observed behavior, frequency and a minimal sanitized log or capture. Link the issue and record the first verified fixed build. Avoid pasting whole configuration files or personal local paths.

---

[All pages](Home.md)  ·  [Local QA and automation matrix →](Test-Matrix.md)
