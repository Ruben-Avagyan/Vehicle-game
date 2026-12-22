# Pause, settings and recovery

[Offroad](Home.md)  /  Game design  ·  **Local release target**

![Controller recovery prompt identifying the affected seat](https://raw.githubusercontent.com/Ruben-Avagyan/Vehicle-game/fd114df8875399f7c1024168939d498f2d66d06d/Docs/UX/IssueVisuals/lostpad-3.jpg)

## Shared interruptions

- Any active player can request pause. Coalesce simultaneous requests into one modal with one input owner and Resume selected. Freeze AI, race time and effect timers. Clear held gameplay input.
- Restart and Leave require confirmation with the safe option selected. Cancel restores the caller. Resume uses a shared cue and consumes the triggering press. Restart invalidates only the current attempt.
- On controller loss during setup, mark the affected seat and block progression. During a race, pause the group. Rebind on explicit confirmation and restore the same local player, vehicle and camera. Reject silent reassignment. Preserve prior stage results.
- A stalled final driver still needs a timeout and classification rule. Do not invent a points award. Record the decision in [Known gaps and open decisions](Known-Issues.md) before enabling automatic completion.

## Applied and pending settings

Open Graphics, Audio, Controls and Interface from the front end or from Pause. Copy applied values to a pending model on entry. Let the user adjust quality and resolution, audio, device controls and vibration, HUD scale, camera shake and motion where supported. Preview HUD scale in both full and quarter views.

| Action | Expected result |
| --- | --- |
| Apply | Validate, persist supported changes, refresh active consumers and update the applied snapshot. Roll back a rejected display mode. |
| Discard | Restore the previous values, including live previews. |
| Back with changes | Offer Apply, Discard and Keep Editing. Keep Editing preserves the draft and focus. |
| Close | Restore the calling screen's selection and pause context. |
| Relaunch | Only applied preferences return. Test a missing controller and a previously supported display mode. |

The native Options handler currently has no implementation. The presence of existing Options and Pause assets is a starting point for inspection.

**Related issues**  [#45](https://github.com/Ruben-Avagyan/Vehicle-game/issues/45), [#46](https://github.com/Ruben-Avagyan/Vehicle-game/issues/46), [#47](https://github.com/Ruben-Avagyan/Vehicle-game/issues/47), [#48](https://github.com/Ruben-Avagyan/Vehicle-game/issues/48), [#49](https://github.com/Ruben-Avagyan/Vehicle-game/issues/49), [#50](https://github.com/Ruben-Avagyan/Vehicle-game/issues/50)

---

[← Results, practice and rematches](Scoring.md)  ·  [All pages](Home.md)
