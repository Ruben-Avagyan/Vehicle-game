# Vega · Mirage

[Offroad](Home.md)  /  Driver sheets  ·  **Design proposal**

**Design anchor.** Lower right of the [driver board, UX p. 10](https://raw.githubusercontent.com/Ruben-Avagyan/Vehicle-game/fd114df8875399f7c1024168939d498f2d66d06d/Docs/UX/IssueVisuals/ux-10.jpg). This is a sample driver concept. Use the existing portrait as the visual reference.

## Portrait and seated model

White full-face helmet, reflective amber visor, dark neck seal and light suit. Keep the visor readable at quarter size. Test reflections against glare and preserve helmet clearance under a roll cage. Supply a readable neutral portrait and a separate spent overlay. Keep the seat number and color outside the portrait. If a seated mesh is required, test the steering pose in Spark, Typhoon, Comet and Titan. Full turnaround, rig, material references and animation paths remain open.

## Mirage

A short-lived decoy attracts compatible seeking items and then fades. Consume one charge on a valid activation. A second request, a pickup or a vehicle recovery cannot create another use. A fresh stage starts charged. Show both activation and expiry visually, including when audio is muted.

**Tuning decisions.** Specify lifetime, target redirection and behavior when no eligible item exists. A compatible seeking effect still needs design validation.

**Acceptance case.** Test a seeking effect during and after the decoy. Verify the copy never enters the roster, checkpoint system or results. Repeat with an AI owner under the same eligibility rules and verify that other players retain their own controls and HUD state.

See [Character and ability catalog](Characters.md) · [Driver charges, pickups and boost](Abilities.md) · [Asset production and integration](Asset-Pipeline.md).

**Related issues**  [#22](https://github.com/Ruben-Avagyan/Vehicle-game/issues/22), [#37](https://github.com/Ruben-Avagyan/Vehicle-game/issues/37), [#38](https://github.com/Ruben-Avagyan/Vehicle-game/issues/38)

---

[← Kira](Kira.md)  ·  [All pages](Home.md)
