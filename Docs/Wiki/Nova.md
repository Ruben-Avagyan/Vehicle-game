# Nova · Turbo Trail

[Offroad](Home.md)  /  Driver sheets  ·  **Design proposal**

**Design anchor.** Upper left of the [driver board, UX p. 10](https://raw.githubusercontent.com/Ruben-Avagyan/Vehicle-game/fd114df8875399f7c1024168939d498f2d66d06d/Docs/UX/IssueVisuals/ux-10.jpg). This is a sample driver concept. Use the existing portrait as the visual reference.

## Portrait and seated model

Orange goggles, gathered curls, red racing suit and harness. Check goggles and hair against the headrest, harness and camera crop. Supply a readable neutral portrait and a separate spent overlay. Keep the seat number and color outside the portrait. If a seated mesh is required, test the steering pose in Spark, Typhoon, Comet and Titan. Full turnaround, rig, material references and animation paths remain open.

## Turbo Trail

Brief acceleration with a luminous trail that communicates the remaining effect. Consume one charge on a valid activation. A second request, a pickup or a vehicle recovery cannot create another use. A fresh stage starts charged. Show both activation and expiry visually, including when audio is muted.

**Tuning decisions.** Track boost duration, intensity and trail opacity. Decide how an existing speed item interacts.

**Acceptance case.** Trigger on a straight, repeat while active and after expiry. Confirm one consumption, one clear end cue and no extra charge after recovery. Repeat with an AI owner under the same eligibility rules and verify that other players retain their own controls and HUD state.

See [Character and ability catalog](Characters.md) · [Driver charges, pickups and boost](Abilities.md) · [Asset production and integration](Asset-Pipeline.md).

**Related issues**  [#22](https://github.com/Ruben-Avagyan/Vehicle-game/issues/22), [#37](https://github.com/Ruben-Avagyan/Vehicle-game/issues/37), [#38](https://github.com/Ruben-Avagyan/Vehicle-game/issues/38)

---

[All pages](Home.md)  ·  [Sol →](Sol.md)
