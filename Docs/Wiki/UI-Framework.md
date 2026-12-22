# Build and debug a menu widget

[Offroad](Home.md)  /  Engineering  ·  **Source review**

## Blueprint bindings

For the current screen, inspect [MainScreenBP.uasset](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Content/FRONTEND/SCREENS/MainScreen/MainScreenBP.uasset) and [MainScreenButtonBP.uasset](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Content/FRONTEND/SCREENS/MainScreen/Components/MainScreenButtonBP.uasset). The screen package references the main menu string table and the sunset background. Both screen variants contain the three button names.

| Declaring class | Designer name | Required type | Usage |
| --- | --- | --- | --- |
| `UMainScreen` | `PlayButton`, `OptionsButton`, `ExitButton` | `UMainScreenButton` derivatives | Each forwards one menu command. |
| `UPrimitiveButton` | `ClickableBtn` | `UButton` | Focus, hover, press, release and click input. |
| `UPrimitiveButton` | `ButtonTextBlock` | `UTextBlock` | Localized caption and color. |
| `UPrimitiveButton` | `BackgroundImage` | `UImage` | Brush from the active slot. |
| `UPrimitiveButton` | `PressAnimation` | `UWidgetAnimation` | Transient, optional by metadata. Test a missing clip. |
| `UMainScreenButton` | `InnerGlowImage`, `OuterGlowImage` | `UImage` | Design-specific glow tints. |

## Author a variant

1. Derive a concrete Widget Blueprint from `UMainScreenButton`. Recreate or inherit each required child with its exact name and type. Keep the inner button as the sole navigation stop.
2. Set the caption using localized text. Check the three style slots in the class defaults. Select the matching extended data type for both glow fields.
3. Preview Disabled, Normal and Focused. Check the white mask, brush tint, glow tints and text against the sunset. Test press and release after moving focus. The persistent enum stays unchanged during press feedback.
4. Bind the command from the owning screen. Remove that binding during cleanup. Reopen the menu ten times and count one handler invocation per activation.
5. In the debugger, follow `NativeConstruct → RegisterBindings → OnButtonClicked → OnClicked → screen handler`. On removal, verify `UnRegisterBindings` before parent teardown.

[UE 5.8 UButton API](https://dev.epicgames.com/documentation/unreal-engine/API/Runtime/UMG/UButton?application_version=5.8) lists `OnReceivedFocus` and `OnLostFocus` as `FSimpleDelegate`. They are distinct from the five dynamic button events. Check the selected engine version if either member is missing.

See [UPrimitiveWidget](PrimitiveWidget.md), [UPrimitiveButton](PrimitiveButton.md), [UMainScreenButton](MainScreenButton.md) and [Art direction, motion and accessibility](Art-Direction.md).

**Related issues**  [#13](https://github.com/Ruben-Avagyan/Vehicle-game/issues/13), [#15](https://github.com/Ruben-Avagyan/Vehicle-game/issues/15)

---

[← Epic C++ coding and documentation standard](Coding-Standard.md)  ·  [All pages](Home.md)  ·  [Series data and map travel →](Session-State.md)
