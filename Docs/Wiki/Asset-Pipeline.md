# Asset production and integration

[Offroad](Home.md)  /  Art and content  ·  **Design proposal**

## Concept to editor

1. Start from the assigned [Vehicle catalog](Vehicles.md), [Character and ability catalog](Characters.md) or [Collections and track atlas](Tracks.md) page. Record the source board, revision, owner and approved views. Mark unseen surfaces as pending design. Preserve the project's visual identity when producing additional angles. Keep editable source art separate from cooked game assets.
2. Block out scale in a DCC tool such as Blender. Document scene units, forward and up axes and transforms. Export a known-size test object first and measure its dimensions after import. Check the silhouette against the approved view before adding fine detail.
3. Build clean topology, intentional UV seams, consistent texture density and separate material slots only where needed. Name source, mesh, skeleton, physics asset, material instances and previews consistently. Generate lower-detail meshes and compare changes at game camera distances.
4. Export a repeatable FBX test with selected objects, a documented skeleton and animation range where required. Record exporter version and options. Reimport in a staging folder. Check scale, normals, pivots, bone orientation, materials and motion in Unreal before switching references.
5. Compile dependent Blueprints, update the data record and verify a cooked build. Keep the original source and import settings available for reimport. Record source rights and attribution for every external dependency.

## Asset acceptance

| Component | Required checks |
| --- | --- |
| Vehicle | Chassis origin, wheel centers and axes, front steering, rear alignment, suspension range, collision, seat and steering transforms, camera and audio attachments. Compare wheel measurements with the actual Chaos setup. |
| Driver | Portrait crop, skeleton compatibility, seated pose, steering reach, restraint alignment, helmet or hair clearance, and camera clipping. Decide whether any animation outside the cockpit is in scope. |
| Track | Playable world reference, streaming dependencies, collision, spawn and gate order, recovery zones, AI path, landmarks and minimap. |
| Materials | Compare under sunset and shadow. Check gloss and visor glare, tire contact, dust visibility and seat markers. Avoid double tint on UI masks. |
| Sound and effects | Check idle to acceleration transitions, tire and surface changes, collisions, pickups and ability expiration. Keep a visual alternative for critical cues and remove orphaned loops on travel. |
| Performance | Capture geometry, materials, textures, draw calls and frame times in one and four views. Set per-asset limits from [Performance capture plan](Performance.md) measurements. |

## Per-asset record

| Field | What to attach before sign-off |
| --- | --- |
| Identity | Stable ID, catalog page, revision, owner and approval status |
| Art | Approved board and source scene, scale, dimensions, exporter and preset |
| Engine | Exact content path, dependencies, collision or physics asset, skeleton and animations if applicable |
| Verification | Reimport test, editor and packaged captures, camera distances, measured budgets and known exceptions |
| Provenance | Author, license or usage evidence, required attribution and distribution restrictions |

This is a proposed production workflow. The reviewed native module contains no automatic Blender export or import pipeline.

**Related issues**  [#27](https://github.com/Ruben-Avagyan/Vehicle-game/issues/27), [#28](https://github.com/Ruben-Avagyan/Vehicle-game/issues/28), [#29](https://github.com/Ruben-Avagyan/Vehicle-game/issues/29), [#37](https://github.com/Ruben-Avagyan/Vehicle-game/issues/37), [#55](https://github.com/Ruben-Avagyan/Vehicle-game/issues/55)

---

[← Collections and track atlas](Tracks.md)  ·  [All pages](Home.md)  ·  [UX reference gallery →](UX-Atlas.md)
