# EButtonVisualState

[Offroad](Home.md)  /  C++ reference  ·  **Source review**

[Documented header](https://github.com/Ruben-Avagyan/Vehicle-game/blob/docs/offroad-wiki/Source/VehicleGame/Public/ENUMS/ButtonVisualState.h) · Baseline [ButtonVisualState.h](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/ENUMS/ButtonVisualState.h)

The ordinal value selects a slot in the button's fixed-size array. `ENUM_RANGE_BY_COUNT` uses the hidden sentinel as the count. Preview each real state on the derived button after editing defaults. Changing the order can reinterpret serialized style slots.

| Value | Meaning |
| --- | --- |
| `Disabled` (0) | The wrapper reports disabled. |
| `Normal` (1) | Enabled, with no keyboard focus on the inner control. Constructor default. |
| `Focused` (2) | Enabled and the inner button has keyboard focus. |
| `MAX` (3) | Count only. Index 3 is outside the array. |

Press and release drive animation. Hover events only trigger a refresh. See [UPrimitiveButton](PrimitiveButton.md) and [Art direction, motion and accessibility](Art-Direction.md).

## Declaration reference

| Declaration in the reviewed source | Caller or designer contract |
| --- | --- |
| [`enum class EButtonVisualState : uint8`](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/ENUMS/ButtonVisualState.h#L6) | Indexes the persistent appearance of a project button. Press feedback uses a separate animation. |
| [`Disabled,`](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/ENUMS/ButtonVisualState.h#L8) | The wrapper reports that the action is unavailable. |
| [`Normal,`](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/ENUMS/ButtonVisualState.h#L9) | The control is enabled and lacks keyboard focus. |
| [`Focused,`](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/ENUMS/ButtonVisualState.h#L10) | The enabled inner control has keyboard focus. |
| [`MAX UMETA(Hidden)`](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/ENUMS/ButtonVisualState.h#L12) | Exclusive bound for style storage and enum iteration. |

See [Native API and inheritance](API-Reference.md) for inheritance, dependencies and callers.

---

[← UMainScreen](MainScreen.md)  ·  [All pages](Home.md)  ·  [UPrimitiveButton →](PrimitiveButton.md)
