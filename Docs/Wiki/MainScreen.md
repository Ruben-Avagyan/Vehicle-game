# UMainScreen

[Offroad](Home.md)  /  C++ reference  ·  **Source review**

[Documented header](https://github.com/Ruben-Avagyan/Vehicle-game/blob/docs/offroad-wiki/Source/VehicleGame/Public/UI/Menus/MainScreen.h) · Baseline [MainScreen.h](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/UI/Menus/MainScreen.h) · [MainScreen.cpp](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Private/UI/Menus/MainScreen.cpp)

Each button exposes a single native delegate. Binding another listener to the same field replaces the previous one. The screen releases all three before parent teardown. The private handlers take an unnamed `UPrimitiveButton*` and currently ignore the sender.

| Action | Current operation | Design destination |
| --- | --- | --- |
| Play | Request `OpenLevel` for `DesertRallyRace`, then remove this widget | Local participant selection |
| Options | Empty handler | Shared Settings |
| Exit | Request `QuitGame` with `EQuitPreference::Quit` and platform restrictions respected | Confirmation with Stay selected |
| Rules | No native binding | Help and control guide |

The NativeConstruct path exposes the cursor after inherited binding. No automatic cursor restoration is visible here. `SynchronizeProperties` only delegates to the parent. Test cancellation of a proposed Exit dialog without actually quitting a shared test session. See [Screen navigation and input ownership](Navigation.md) and [Local players, garage and grid rules](Garage.md).

## Declaration reference

| Declaration in the reviewed source | Caller or designer contract |
| --- | --- |
| [`class UMainScreen : public UPrimitiveScreen`](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/UI/Menus/MainScreen.h#L10) | Routes main menu commands from the three bound screen buttons. |
| [`virtual void SynchronizeProperties() override`](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/UI/Menus/MainScreen.h#L14) | Synchronizes inherited widget properties without changing the menu selection. |
| [`virtual void NativeConstruct() override`](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/UI/Menus/MainScreen.h#L17) | Shows the mouse cursor for the owning player after the screen binds its commands. |
| [`virtual void RegisterBindings() override`](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/UI/Menus/MainScreen.h#L19) | Claims the click delegate on each of the three required menu controls. |
| [`virtual void UnRegisterBindings() override`](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/UI/Menus/MainScreen.h#L20) | Releases the menu commands before the screen is removed. |
| [`TObjectPtr<UMainScreenButton> PlayButton`](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/UI/Menus/MainScreen.h#L23) | Control that requests travel to the race map. |
| [`TObjectPtr<UMainScreenButton> OptionsButton`](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/UI/Menus/MainScreen.h#L25) | Control reserved for the options screen. |
| [`TObjectPtr<UMainScreenButton> ExitButton`](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/UI/Menus/MainScreen.h#L27) | Control that requests an immediate quit. |
| [`void OnPlayButtonClicked(UPrimitiveButton*)`](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/UI/Menus/MainScreen.h#L30) | Requests the desert race map and removes the menu from its parent. |
| [`void OnOptionsButtonClicked(UPrimitiveButton*)`](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/UI/Menus/MainScreen.h#L31) | Receives the options command. The settings transition is pending. |
| [`void OnExitButtonClicked(UPrimitiveButton*) const`](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/UI/Menus/MainScreen.h#L32) | Requests that the game quit for the owning player. |

See [Native API and inheritance](API-Reference.md) for inheritance, dependencies and callers.

---

[← UPrimitiveScreen](PrimitiveScreen.md)  ·  [All pages](Home.md)  ·  [EButtonVisualState →](ButtonVisualState.md)
