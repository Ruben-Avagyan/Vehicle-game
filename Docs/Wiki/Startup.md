# Maps, configuration and startup

[Offroad](Home.md)  /  Start here  ·  **Source review**

## Which map runs?

| Context | Current setting or reference | First check |
| --- | --- | --- |
| Editor startup | `/Game/Interface/UI_MAPS/BaseMenuMap` | Open this exact path and inspect the level script. |
| Game default | `/Engine/Maps/Templates/OpenWorld` | Test a clean launch with no map override. A menu verified in PIE may be absent. |
| Other menu asset | `/Game/FRONTEND/UI_MAPS/BaseMenuMap` | Check references before choosing or retiring either map. |
| Play button | `DesertRallyRace` by short name | Confirm travel resolves to `/Game/Maps/DesertRallyRace` in a cooked build. |
| Global game mode | `None` | Check World Settings on the actual level. |
| Game instance | `/Script/Engine.GameInstance` | No project series owner selected here. |
| Viewport | `/Script/CommonUI.CommonGameViewportClient` | Confirm input routing in the launched game. |

Source settings are in [DefaultEngine.ini](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Config/DefaultEngine.ini). Desktop targeting uses maximum graphics performance. Windows defaults to DX12 with SM6 listed. Verify lower-end configurations separately. [DefaultGame.ini](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/Config/DefaultGame.ini) contains the project ID and no explicit map cook list in this snapshot.

## Follow a menu launch

```mermaid
sequenceDiagram
    participant Level as ABaseMenuScriptActor
    participant Screen as UMainScreen
    participant Button as UMainScreenButton
    participant World as GameplayStatics
    Level->>Screen: CreateWidget using MainScreenClass
    Level->>Screen: AddToViewport
    Screen->>Button: Bind Play, Options and Exit
    Screen->>Screen: Show owning player cursor
    Button->>Screen: Forward Play click
    Screen->>World: OpenLevel DesertRallyRace
    Screen->>Screen: RemoveFromParent
```

Both serialized menu maps contain references to `BaseMenuScriptActor` and `/Game/FRONTEND/SCREENS/MainScreen/MainScreenBP`. The shorter `/Game/FRONTEND/SCREENS/MainScreenBP` package contains a redirector. A sibling `MainScreenBP1` also exists. These observations come from embedded asset names. Verify the active object in the editor before changing references.

## Map audit

The desert directory contains the main map, `DesertRallyRace_BlowingSand` and `DesertRallyRace_Collision`. A same-named file exists at repository root. Inspect the Levels panel and Reference Viewer, record the persistent world and its dependents and cook them together. Only playable persistent worlds belong in the track catalog. The root file is outside `Content`. Two example maps also live in `Content/VehicleTemplate/Maps`.

Inspect redirects for the old widget, menu and button names, `EButtonState` and the lost-focus function. Repeated redirects are present. Recompile and reopen dependent assets before any cleanup. See [Known gaps and open decisions](Known-Issues.md).

**Related issues**  [#14](https://github.com/Ruben-Avagyan/Vehicle-game/issues/14), [#24](https://github.com/Ruben-Avagyan/Vehicle-game/issues/24), [#28](https://github.com/Ruben-Avagyan/Vehicle-game/issues/28)

---

[← Build and run VehicleGame](Getting-Started.md)  ·  [All pages](Home.md)
