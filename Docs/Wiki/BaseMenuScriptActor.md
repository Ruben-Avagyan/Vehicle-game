# ABaseMenuScriptActor

[Offroad](Home.md)  /  C++ reference  ·  **Source review**

[Documented header](https://github.com/Ruben-Avagyan/Vehicle-game/blob/docs/offroad-wiki/Source/VehicleGame/Public/BaseMenuScriptActor.h) · Baseline [BaseMenuScriptActor.h](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/BaseMenuScriptActor.h) · [BaseMenuScriptActor.cpp](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Private/BaseMenuScriptActor.cpp)

The startup level supplies the screen class. In a level based on this script, check Class Defaults and the Widget Blueprint parent before testing Play. The local widget reference lives only in `BeginPlay`. The class has no member for later removal.

`BeginPlay` calls its parent first. It uses the world as creation context, then calls `AddToViewport` on the returned widget. A missing class or failed creation has no fallback here. The initial owning player also matters because the screen immediately uses it. See [Maps, configuration and startup](Startup.md) and [UMainScreen](MainScreen.md).

## Declaration reference

| Declaration in the reviewed source | Caller or designer contract |
| --- | --- |
| [`class ABaseMenuScriptActor : public ALevelScriptActor`](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/BaseMenuScriptActor.h#L9) | Creates the main menu for a level that uses this script. |
| [`virtual void BeginPlay() override`](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/BaseMenuScriptActor.h#L14) | Adds one main screen to the viewport when the menu level starts. The level must supply a constructible MainScreenClass. |
| [`TSubclassOf<UMainScreen> MainScreenClass`](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/Public/BaseMenuScriptActor.h#L17) | Concrete main screen Widget Blueprint selected by the menu level. |

See [Native API and inheritance](API-Reference.md) for inheritance, dependencies and callers.

---

[All pages](Home.md)  ·  [UVehicleGameInstance →](VehicleGameInstance.md)
