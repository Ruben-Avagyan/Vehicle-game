# UVehicleGameInstance

[Offroad](Home.md)  /  C++ reference  ·  **Source review**

[Documented header](https://github.com/Ruben-Avagyan/Vehicle-game/blob/docs/offroad-wiki/Source/VehicleGame/Public/VehicleGameInstance.h) · Baseline [VehicleGameInstance.h](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/VehicleGameInstance.h) · [VehicleGameInstance.cpp](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Private/VehicleGameInstance.cpp)

This exported class currently adds no members to `UGameInstance`. It has no constructor logic or custom initialization in the implementation file. The configured game instance is `/Script/Engine.GameInstance`. Casting that instance to `UVehicleGameInstance` will not provide a session store.

For the proposed series owner, decide between selecting this class explicitly and using a game instance subsystem. Verify the actual type at startup and prove that a second map sees the same series identity. See [Series data and map travel](Session-State.md).

## Declaration reference

| Declaration in the reviewed source | Caller or designer contract |
| --- | --- |
| [`class VEHICLEGAME_API UVehicleGameInstance : public UGameInstance`](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/VehicleGameInstance.h#L13) | Defines the optional game instance type for the VehicleGame project. |

See [Native API and inheritance](API-Reference.md) for inheritance, dependencies and callers.

---

[← ABaseMenuScriptActor](BaseMenuScriptActor.md)  ·  [All pages](Home.md)  ·  [UPrimitiveWidget →](PrimitiveWidget.md)
