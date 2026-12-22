# Screen navigation and input ownership

[Offroad](Home.md)  /  Game design  ·  **Local release target**

![First-launch guide concept](https://raw.githubusercontent.com/Ruben-Avagyan/Vehicle-game/fd114df8875399f7c1024168939d498f2d66d06d/Docs/UX/IssueVisuals/welcome-1.jpg)

## Shared menus

The active shared screen owns directional input, confirmation and Back. Store the invoking widget on push. On pop, restore it if visible and enabled, otherwise choose the first enabled action in the same panel. Use spatial navigation between nearby controls and explicit links at ambiguous edges. Consume the activating press until release. Hidden layers must not act.

| Screen | Entry focus | Confirm | Back or cancellation |
| --- | --- | --- | --- |
| First launch | Guide action | Continue or skip the guide | Reach main menu safely |
| Main menu | Play | Setup, Rules, Settings or Exit | Open safe exit confirmation if enabled by design |
| Rules and controls | First available action | Choose players or main menu | Restore originating entry |
| Player count | Current count | Validate devices and enter Collections | Release removed seats |
| Collections | Last selected valid collection | Open garage for all seats | Return to count |
| Garage | Separate control per player | Reserve driver, Ready, then Continue | Undo readiness before changing a locked choice |
| Opponents | Current policy | Validate grid | Keep existing crews |
| Briefing | Start | Lock repeated input during travel | Restore setup before the first start |
| Settings | Calling screen's active tab or first tab | Apply or edit | Guard dirty edits |
| Exit confirmation | Stay | Quit only on explicit Exit | Restore Exit focus |

This is the proposed interaction policy. Confirm specific fallbacks against the UX before shipping. The implementation currently exposes Play, Options and Exit. The screen base inherits `UCommonUserWidget` and has no native stack. Integrate with one activation container or an adapter. Avoid a second navigation path through the save-only button manager.

## Control reference

![Keyboard driving reference in the UX concept](https://raw.githubusercontent.com/Ruben-Avagyan/Vehicle-game/fd114df8875399f7c1024168939d498f2d66d06d/Docs/UX/IssueVisuals/controls-1.jpg)

The proposed keyboard scheme uses arrows, Enter and Esc in shared menus. W/S accelerate and brake, A/D steer, Space drifts, Shift requests optional nitro, F uses an item, G activates the driver and R recovers. Settings tabs propose Q/E or L1/R1. Validate these against bound actions and dynamically show the assigned device's prompts.

[DefaultInput.ini](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Config/DefaultInput.ini) selects Enhanced Input classes and retains legacy bindings such as Handbrake on Space and SwitchCamera on Tab. [IMC_Default.uasset](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Content/VehicleTemplate/Input/IMC_Default.uasset) contains action references for `IA_Throttle`, `IA_Break`, `IA_Steering`, `IA_Handbrake`, `IA_Reset`, `IA_PauseMenu`, `IA_LookAround` and `IA_ToggleCamera`. Preserve the on-disk spelling of `IA_Break` during investigation. Determine which contexts are added for each local player at runtime before declaring final controls.

See [Build and debug a menu widget](UI-Framework.md) and the [Common UI setup guide](https://dev.epicgames.com/documentation/unreal-engine/common-ui-quickstart-guide-for-unreal-engine).

**Related issues**  [#10](https://github.com/Ruben-Avagyan/Vehicle-game/issues/10), [#11](https://github.com/Ruben-Avagyan/Vehicle-game/issues/11), [#12](https://github.com/Ruben-Avagyan/Vehicle-game/issues/12), [#13](https://github.com/Ruben-Avagyan/Vehicle-game/issues/13), [#14](https://github.com/Ruben-Avagyan/Vehicle-game/issues/14), [#15](https://github.com/Ruben-Avagyan/Vehicle-game/issues/15), [#19](https://github.com/Ruben-Avagyan/Vehicle-game/issues/19), [#27](https://github.com/Ruben-Avagyan/Vehicle-game/issues/27)

---

[← Local racing game design](Game-Design.md)  ·  [All pages](Home.md)  ·  [Local players, garage and grid rules →](Garage.md)
