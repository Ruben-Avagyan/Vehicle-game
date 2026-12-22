# UMainScreenButton · FMainScreenButtonVisualStateData

[Offroad](Home.md)  /  C++ reference  ·  **Source review**

[Documented header](https://github.com/Ruben-Avagyan/Vehicle-game/blob/docs/offroad-wiki/Source/VehicleGame/Public/UI/Buttons/MainScreenButton.h) · Baseline [MainScreenButton.h](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/UI/Buttons/MainScreenButton.h) · [MainScreenButton.cpp](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Private/UI/Buttons/MainScreenButton.cpp)

The derived constructor reinitializes the slots with the extended style struct. The base synchronization runs first and applies the brush and text. The derived method reads the same slot as `FMainScreenButtonVisualStateData` and writes both image tints.

In a child Widget Blueprint, provide all inherited bindings and both glow images. Test the three style slots individually. If the brush changes but the glow does not, inspect the actual instance type, the image names and the authored tint. A base-only instance cannot supply glow fields. Missing glow references are checked locally only at design time. See [Build and debug a menu widget](UI-Framework.md).

## Declaration reference

| Declaration in the reviewed source | Caller or designer contract |
| --- | --- |
| [`struct FMainScreenButtonVisualStateData : public FPrimitiveButtonVisualStateData`](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/UI/Buttons/MainScreenButton.h#L7) | Extends a button style with independent inner and outer glow colors. |
| [`FLinearColor InnerGlowColor`](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/UI/Buttons/MainScreenButton.h#L12) | Tint for the glow inside the button edge. |
| [`FLinearColor OuterGlowColor`](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/UI/Buttons/MainScreenButton.h#L14) | Tint for the glow outside the button edge. |
| [`class UMainScreenButton : public UPrimitiveButton`](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/UI/Buttons/MainScreenButton.h#L18) | Adds two independently tinted glow layers to a project button. |
| [`UMainScreenButton(const FObjectInitializer& ObjectInitializer)`](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/UI/Buttons/MainScreenButton.h#L23) | Uses ObjectInitializer for construction and selects the extended style for every state. |
| [`virtual void SynchronizeProperties() override`](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/UI/Buttons/MainScreenButton.h#L25) | Applies both glow colors after the base brush and caption have synchronized. |
| [`TObjectPtr<UImage> OuterGlowImage`](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/UI/Buttons/MainScreenButton.h#L28) | Image that renders the halo around the button. |
| [`TObjectPtr<UImage> InnerGlowImage`](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/UI/Buttons/MainScreenButton.h#L30) | Image that renders the highlight inside the button. |

See [Native API and inheritance](API-Reference.md) for inheritance, dependencies and callers.

---

[← UPrimitiveButton](PrimitiveButton.md)  ·  [All pages](Home.md)  ·  [UButtonNavigationManager →](ButtonNavigationManager.md)
