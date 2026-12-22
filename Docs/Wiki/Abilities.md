# Driver charges, pickups and boost

[Offroad](Home.md)  /  Game design  ·  **Local release target**

![Race interface concept with the driver ability and pickup state separated](https://raw.githubusercontent.com/Ruben-Avagyan/Vehicle-game/fd114df8875399f7c1024168939d498f2d66d06d/Docs/UX/IssueVisuals/race-1-power.jpg)

| Resource | Source | Valid use | Reset |
| --- | --- | --- | --- |
| Driver charge | Confirmed driver | Activate once, show spent portrait and suppress repeat input | Fresh stage or fresh restart attempt |
| Item slot | Single awarded track pickup | Consume one stored effect and clear the slot | Empty at stage start |
| Nitro, if adopted | Drift performance | Separate boost control and gauge | Tuning and persistence still open |

The player can spend an ability and still use an item. Neither a recovery nor picking up a box replenishes the driver. A rejected activation must leave the original state visible. Test simultaneous human and AI claims against a single box. Only one racer receives its effect.

## Proposed effect pool

| Pickup | Feedback and test |
| --- | --- |
| Shield | Show protection and the event that removes it. Define priority if Sol's Barrier is also active. |
| Speed burst | Show onset and expiry. Test overlap with Turbo Trail before selecting a stacking policy. |
| Pulse | Show range, affected racers and immunity response in each relevant viewport. |
| Trap | Distinguish the placed hazard from the carrier. Remove stale hazards during restart and travel. |

The initial full-slot proposal keeps the current item. Decide whether a rejected pickup also leaves the box available. Choose weights, durations, respawn delay and targeting in data. Vega's decoy needs a compatible seeking effect, which the four sample pickup names alone do not establish. See [Character and ability catalog](Characters.md).

**Regression sequence.** Start with one charge and an empty slot. Collect a shield. Activate the driver twice. The second input has no effect and the shield remains. Use it, recover and confirm the charge stays spent. At the next stage the charge returns and the item is empty.

**Related issues**  [#34](https://github.com/Ruben-Avagyan/Vehicle-game/issues/34), [#37](https://github.com/Ruben-Avagyan/Vehicle-game/issues/37), [#38](https://github.com/Ruben-Avagyan/Vehicle-game/issues/38), [#53](https://github.com/Ruben-Avagyan/Vehicle-game/issues/53)

---

[← Split-screen cameras and HUD](HUD.md)  ·  [All pages](Home.md)  ·  [Results, practice and rematches →](Scoring.md)
