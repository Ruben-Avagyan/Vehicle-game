# UPrimitiveScreen

[Offroad](Home.md)  /  C++ reference  ·  **Source review**

[Documented header](https://github.com/Ruben-Avagyan/Vehicle-game/blob/docs/offroad-wiki/Source/VehicleGame/Public/UI/Menus/PrimitiveScreen.h) · Baseline [PrimitiveScreen.h](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/UI/Menus/PrimitiveScreen.h) · [PrimitiveScreen.cpp](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Private/UI/Menus/PrimitiveScreen.cpp)

This is the abstract screen layer between [UPrimitiveWidget](PrimitiveWidget.md) and [UMainScreen](MainScreen.md). Its body has no additional state or functions. Construction and teardown come from the widget base. There is no native activation stack, Back handler or initial focus policy in this class.

When introducing activation, choose a single owner for directional input and record the original focus target per pushed screen. Exercise Settings from both Main Menu and Pause before selecting a fallback. See [Screen navigation and input ownership](Navigation.md).

## Declaration reference

| Declaration in the reviewed source | Caller or designer contract |
| --- | --- |
| [`class UPrimitiveScreen : public UPrimitiveWidget`](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/UI/Menus/PrimitiveScreen.h#L7) | Provides the common widget lifecycle for project menu screens. |

See [Native API and inheritance](API-Reference.md) for inheritance, dependencies and callers.

---

[← UPrimitiveWidget](PrimitiveWidget.md)  ·  [All pages](Home.md)  ·  [UMainScreen →](MainScreen.md)
