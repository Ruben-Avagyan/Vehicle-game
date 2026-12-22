# UPrimitiveButton · FPrimitiveButtonVisualStateData · FOnButtonClicked

[Offroad](Home.md)  /  C++ reference  ·  **Source review**

[Documented header](https://github.com/Ruben-Avagyan/Vehicle-game/blob/docs/offroad-wiki/Source/VehicleGame/Public/UI/Buttons/PrimitiveButton.h) · Baseline [PrimitiveButton.h](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/UI/Buttons/PrimitiveButton.h) · [PrimitiveButton.cpp](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Private/UI/Buttons/PrimitiveButton.cpp)

This abstract widget wraps a `UButton`. The inner button owns input. Its click, press, release, hover and unhover events use dynamic multicast registration. Focus gain and loss use single delegates. Teardown removes the five dynamic handlers and unbinds both focus slots. The external `FOnButtonClicked` carries the wrapper pointer to one listener.

| Trigger | Result |
| --- | --- |
| Physical click or `MakeClick()` | `OnButtonClicked` → `OnClicked.ExecuteIfBound(this)`. The synthetic path skips UButton input checks and press visuals. |
| Press or release | Refresh, stop all widget animations, then request forward or reverse playback. |
| Hover, unhover or focus change | Recompute the visual state and synchronize. Hover alone has no dedicated style. |
| Set wrapper enabled | Only the local flag changes. A later refresh samples it. |

`RefreshButtonState` gives disabled priority over keyboard focus. `SynchronizeProperties` reads the indexed brush and text color, then writes the localized caption. The missing-child guard only applies at design time. The optional animation is passed into animation helpers without a local check.

`InitializeVisualStateDataType<T>` checks the type relationship at compile time and initializes every real enum slot. Calling it again replaces per-slot state. Derived constructors can specialize those slots before designer overrides are applied. See [UMainScreenButton](MainScreenButton.md).

### Example of a consumer

This excerpt assumes a valid bound button during registration and a receiver of type `void HandlePlay(UPrimitiveButton*)`. Use a single owner for the delegate.

```cpp
void UExampleScreen::RegisterBindings()
{
	Super::RegisterBindings();
	PlayButton->OnClicked.BindUObject(this, &UExampleScreen::HandlePlay);
}

void UExampleScreen::UnRegisterBindings()
{
	PlayButton->OnClicked.Unbind();
	Super::UnRegisterBindings();
}
```

## Declaration reference

| Declaration in the reviewed source | Caller or designer contract |
| --- | --- |
| [`FOnButtonClicked(UPrimitiveButton*)`](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/UI/Buttons/PrimitiveButton.h#L12) | Reports the wrapper that dispatched the click to its current listener. |
| [`struct FPrimitiveButtonVisualStateData`](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/UI/Buttons/PrimitiveButton.h#L15) | Stores the background and caption style for one persistent button state. |
| [`FSlateBrush BackgroundImageBrush`](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/UI/Buttons/PrimitiveButton.h#L20) | Brush applied to the background for this state. |
| [`FSlateColor TextColor`](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/UI/Buttons/PrimitiveButton.h#L22) | Foreground color applied to the caption for this state. |
| [`class UPrimitiveButton : public UPrimitiveWidget`](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/UI/Buttons/PrimitiveButton.h#L26) | Presents an inner UButton and forwards clicks to a single screen-level listener. |
| [`UPrimitiveButton(const FObjectInitializer& ObjectInitializer)`](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/UI/Buttons/PrimitiveButton.h#L31) | Initializes one base style per visual state using ObjectInitializer for widget construction. |
| [`FOnButtonClicked OnClicked`](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/UI/Buttons/PrimitiveButton.h#L33) | Single listener for physical and programmatic clicks. The argument is this wrapper. |
| [`virtual void SynchronizeProperties() override`](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/UI/Buttons/PrimitiveButton.h#L35) | Applies the current brush, caption color and display text to bound children. |
| [`virtual void MakeClick()`](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/UI/Buttons/PrimitiveButton.h#L36) | Dispatches a click directly to the wrapper handler. The caller is responsible for checking whether the action is allowed. |
| [`TObjectPtr<UImage> BackgroundImage`](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/UI/Buttons/PrimitiveButton.h#L40) | Image that displays the current state brush. |
| [`TObjectPtr<UTextBlock> ButtonTextBlock`](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/UI/Buttons/PrimitiveButton.h#L42) | Text widget that displays the localized caption. |
| [`TObjectPtr<UButton> ClickableBtn`](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/UI/Buttons/PrimitiveButton.h#L44) | Inner button that receives focus and pointer input. |
| [`TObjectPtr<UWidgetAnimation> PressAnimation`](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/UI/Buttons/PrimitiveButton.h#L46) | Optional feedback animation played forward on press and backward on release. |
| [`FText ButtonText = {}`](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/UI/Buttons/PrimitiveButton.h#L49) | Localized caption supplied by the designer. |
| [`EButtonVisualState ButtonState = EButtonVisualState::Normal`](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/UI/Buttons/PrimitiveButton.h#L51) | Style selector used during synchronization. Only real enum entries are valid. |
| [`TInstancedStruct<FPrimitiveButtonVisualStateData> VisualStateData[(uint8)EButtonVisualState::MAX]`](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/UI/Buttons/PrimitiveButton.h#L53) | One style instance per real visual state, in enum order. |
| [`virtual void RegisterBindings() override`](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/UI/Buttons/PrimitiveButton.h#L55) | Subscribes to clicks, press feedback, hover and focus on the inner button. |
| [`virtual void UnRegisterBindings() override`](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/UI/Buttons/PrimitiveButton.h#L56) | Removes the inner button handlers and releases its focus callbacks. |
| [`virtual void OnButtonClicked()`](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/UI/Buttons/PrimitiveButton.h#L58) | Invokes the screen listener with this wrapper when a listener is bound. |
| [`virtual void OnButtonPressed()`](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/UI/Buttons/PrimitiveButton.h#L60) | Refreshes the style and starts forward press feedback. |
| [`virtual void OnButtonReleased()`](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/UI/Buttons/PrimitiveButton.h#L62) | Refreshes the style and reverses press feedback. |
| [`virtual void OnButtonHovered()`](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/UI/Buttons/PrimitiveButton.h#L64) | Reevaluates the persistent style when the pointer enters the control. |
| [`virtual void OnButtonUnHovered()`](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/UI/Buttons/PrimitiveButton.h#L66) | Reevaluates the persistent style when the pointer leaves the control. |
| [`virtual void OnButtonReceivedFocus()`](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/UI/Buttons/PrimitiveButton.h#L68) | Refreshes the style when the inner control gains focus. |
| [`virtual void OnButtonLostFocus()`](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/UI/Buttons/PrimitiveButton.h#L70) | Refreshes the style when the inner control loses focus. |
| [`InitializeVisualStateDataType<TVisualStateDataType>()`](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/UI/Buttons/PrimitiveButton.h#L73) | Replaces each style slot with a new instance of TVisualStateDataType. The type must derive from FPrimitiveButtonVisualStateData. Existing style values are reset. |
| [`void RefreshButtonState()`](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/UI/Buttons/PrimitiveButton.h#L83) | Selects disabled, focused or normal appearance and applies it immediately. |

See [Native API and inheritance](API-Reference.md) for inheritance, dependencies and callers.

---

[← EButtonVisualState](ButtonVisualState.md)  ·  [All pages](Home.md)  ·  [UMainScreenButton →](MainScreenButton.md)
