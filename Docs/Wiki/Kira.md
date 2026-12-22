# Kira · Vortex

[Offroad](Home.md)  /  Driver sheets  ·  **Design proposal**

**Design anchor.** Lower left of the [driver board, UX p. 10](https://raw.githubusercontent.com/Ruben-Avagyan/Vehicle-game/fd114df8875399f7c1024168939d498f2d66d06d/Docs/UX/IssueVisuals/ux-10.jpg). This is a sample driver concept. Use the existing portrait as the visual reference.

## Portrait and seated model

Purple bandana with a trailing knot, short dark hair and matching racing gear. Test bandana clearance against the seat. Use a stable silhouette at distance, including in reduced motion. Supply a readable neutral portrait and a separate spent overlay. Keep the seat number and color outside the portrait. If a seated mesh is required, test the steering pose in Spark, Typhoon, Comet and Titan. Full turnaround, rig, material references and animation paths remain open.

## Vortex

A short radial pulse creates space. A ring in the sand communicates its reach. Consume one charge on a valid activation. A second request, a pickup or a vehicle recovery cannot create another use. A fresh stage starts charged. Show both activation and expiry visually, including when audio is muted.

**Tuning decisions.** Define radius, boundary inclusion, permitted targets and impact on shielded or finished racers.

**Acceptance case.** Place targets inside, outside and on the radius. Verify the visible ring matches the chosen boundary and each eligible target reacts once. Repeat with an AI owner under the same eligibility rules and verify that other players retain their own controls and HUD state.

See [Character and ability catalog](Characters.md) · [Driver charges, pickups and boost](Abilities.md) · [Asset production and integration](Asset-Pipeline.md).

**Related issues**  [#22](https://github.com/Ruben-Avagyan/Vehicle-game/issues/22), [#37](https://github.com/Ruben-Avagyan/Vehicle-game/issues/37), [#38](https://github.com/Ruben-Avagyan/Vehicle-game/issues/38)

---

[← Sol](Sol.md)  ·  [All pages](Home.md)  ·  [Vega →](Vega.md)
