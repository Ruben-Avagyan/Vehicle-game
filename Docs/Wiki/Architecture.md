# Runtime module and dependencies

[Offroad](Home.md)  /  Engineering  ·  **Source review**

## Build boundary

`VehicleGame` is the only project runtime module in the descriptor. It loads in the default phase. [VehicleGame.cpp](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/VehicleGame.cpp) registers `FDefaultGameModuleImpl`. [VehicleGame.h](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/VehicleGame.h) includes CoreMinimal and declares no game API.

| File | Responsibility |
| --- | --- |
| [VehicleGame.Target.cs](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame.Target.cs) | Game target, build settings V7, adds VehicleGame. |
| [VehicleGameEditor.Target.cs](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGameEditor.Target.cs) | Editor target, same module and build settings. |
| [VehicleGame.Build.cs](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Source/VehicleGame/VehicleGame.Build.cs) | Explicit or shared PCHs. Public dependencies are Core, CoreUObject, Engine, InputCore, UMG and CommonUI. Private dependencies are Slate and SlateCore. |

The project enables Chaos Vehicles as a plugin. A native vehicle implementation would need its includes and module dependencies reviewed. The online subsystem line in the build rules is commented out. Public button headers use Slate value types. Check direct includes and dependency visibility in a non-unity build before exposing these types to another module.

## Code and content

| Location | Responsibility |
| --- | --- |
| `Source/VehicleGame/Public` | Reflected declarations, menu entry point, navigation data and widget bindings. |
| `Source/VehicleGame/Private` | Command handlers, state refresh and editor validation. |
| `Content/FRONTEND/SCREENS/MainScreen` | Screen variants, button Blueprint, background and glow resources. |
| `Content/Interface` | Editor entry map and older menu, pause and options assets. Asset presence alone does not connect Options. |
| `Content/VehicleTemplate` | Example pawns, controllers, vehicle UI, wheel assets and input actions. |
| `Content/Vehicles/VH_Buggy` | Separate buggy content, including `Blueprint/BP_Vehicle`. |
| `Content/Maps` | Desert world and related packages. |

Current execution begins in [Maps, configuration and startup](Startup.md). For new gameplay code, see the proposed lifetime split in [Series data and map travel](Session-State.md). Trace public symbols in [Native API and inheritance](API-Reference.md).

---

[All pages](Home.md)  ·  [Native API and inheritance →](API-Reference.md)
