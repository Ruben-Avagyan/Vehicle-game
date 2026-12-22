# UButtonNavigationManager · FButtonNavigationEntry

[Offroad](Home.md)  /  C++ reference  ·  **Source review**

[Documented header](https://github.com/Ruben-Avagyan/Vehicle-game/blob/docs/offroad-wiki/Source/VehicleGame/Public/ButtonNavigationManager.h) · Baseline [ButtonNavigationManager.h](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/ButtonNavigationManager.h) · [ButtonNavigationManager.cpp](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Private/ButtonNavigationManager.cpp)

Each entry starts with `INDEX_NONE` in both coordinates. `IsValid` calls the global object-validity helper and accepts nonnegative coordinates, including zero. It does not check grid bounds, coordinate collisions, enabled state or visibility.

Only the editor save hook is implemented. It first calls the parent implementation, iterates `CommonButtons` with an empty body and removes invalid entries from `TabButtons`. There is no runtime movement, wrap, priority or fallback algorithm here. The parent property has no assignment in these sources. See [Screen navigation and input ownership](Navigation.md) before assigning routing responsibilities.

## Declaration reference

| Declaration in the reviewed source | Caller or designer contract |
| --- | --- |
| [`struct FButtonNavigationEntry`](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/ButtonNavigationManager.h#L10) | Associates a button with a position in a navigation grid. |
| [`bool IsValid() const`](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/ButtonNavigationManager.h#L14) | Returns true when the button is valid and both coordinates are nonnegative. |
| [`TObjectPtr<UPrimitiveButton> Button`](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/ButtonNavigationManager.h#L17) | Button referenced by this grid entry. |
| [`int32 Row = INDEX_NONE`](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/ButtonNavigationManager.h#L19) | Zero-based row, or INDEX_NONE until assigned. |
| [`int32 Column = INDEX_NONE`](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/ButtonNavigationManager.h#L21) | Zero-based column, or INDEX_NONE until assigned. |
| [`class UButtonNavigationManager : public UObject`](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/ButtonNavigationManager.h#L25) | Stores navigation entries and checks tab entries during an editor save. |
| [`TArray<FButtonNavigationEntry> CommonButtons`](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/ButtonNavigationManager.h#L33) | General button entries retained as authored by the current save hook. |
| [`TArray<FButtonNavigationEntry> TabButtons`](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/ButtonNavigationManager.h#L35) | Tab entries from which the editor save hook removes invalid records. |
| [`TObjectPtr<UPrimitiveScreen> Parent`](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/ButtonNavigationManager.h#L38) | Screen reference reserved for navigation ownership. |
| [`virtual void PreSave(FObjectPreSaveContext SaveContext) override`](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/ButtonNavigationManager.h#L46) | Removes invalid tab entries before saving the manager in the editor. `SaveContext` — Context supplied by the editor for this save operation. |

See [Native API and inheritance](API-Reference.md) for inheritance, dependencies and callers.

---

[← UMainScreenButton](MainScreenButton.md)  ·  [All pages](Home.md)
