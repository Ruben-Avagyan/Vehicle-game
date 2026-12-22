# Offroad · Project handbook

Offroad is designed for one to four people racing together on a single PC. Each player pairs a vehicle with a driver. The group races a collection of tracks, scores each finish and can start a rematch with the same crews.

![Main menu concept with a desert sunset and a right-hand action column](https://raw.githubusercontent.com/Ruben-Avagyan/Vehicle-game/fd114df8875399f7c1024168939d498f2d66d06d/Docs/UX/IssueVisuals/home-1.jpg)

*Design reference from the project UX branch. Dune Rush is the working title on those boards. The Unreal project and runtime module are named `VehicleGame`.*

## Where to start

| Goal | Read first | Then |
| --- | --- | --- |
| Open the project | [Build and run VehicleGame](Getting-Started.md) | [Maps, configuration and startup](Startup.md) |
| Understand the local game | [Local racing game design](Game-Design.md) | [Local players, garage and grid rules](Garage.md) · [Results, practice and rematches](Scoring.md) |
| Find a car or a driver | [Vehicle catalog](Vehicles.md) | [Character and ability catalog](Characters.md) · [Asset production and integration](Asset-Pipeline.md) |
| Extend a widget | [Build and debug a menu widget](UI-Framework.md) | [Native API and inheritance](API-Reference.md) · [Epic C++ coding and documentation standard](Coding-Standard.md) |
| Plan or test a feature | [Roadmap and issue index](Roadmap.md) | [Local QA and automation matrix](Test-Matrix.md) · [Known gaps and open decisions](Known-Issues.md) |

## What works in this revision

The reviewed native path creates the menu, binds three buttons and requests travel to `DesertRallyRace` on Play. Options has no action. Exit requests an immediate quit. The configured game default map differs from the editor startup map. Start with [Maps, configuration and startup](Startup.md) before diagnosing a missing menu.

**Source review** describes code, configuration or serialized references at [development · 511442df](https://github.com/Ruben-Avagyan/Vehicle-game/tree/511442dfad44b0fd49665f92cb682558903cc07e). **Local release target** covers rules from [the backlog](https://github.com/Ruben-Avagyan/Vehicle-game/issues/1). **Design proposal** covers names, art, timing, handling and implementation choices that still need review. A screenshot of the UX design is concept evidence. A packaged build needs its own results and captures.

## Complete index

### Start here

[Build and run VehicleGame](Getting-Started.md) · [Maps, configuration and startup](Startup.md)

### Game design

[Local racing game design](Game-Design.md) · [Screen navigation and input ownership](Navigation.md) · [Local players, garage and grid rules](Garage.md) · [Grid, driving, checkpoints and AI](Race-Flow.md) · [Split-screen cameras and HUD](HUD.md) · [Driver charges, pickups and boost](Abilities.md) · [Results, practice and rematches](Scoring.md) · [Pause, settings and recovery](Pause-Settings.md)

### Art and content

[Art direction, motion and accessibility](Art-Direction.md) · [Vehicle catalog](Vehicles.md) · [Character and ability catalog](Characters.md) · [Collections and track atlas](Tracks.md) · [Asset production and integration](Asset-Pipeline.md) · [UX reference gallery · 44 boards](UX-Atlas.md)

### Vehicle sheets

[Spark · Buggy](Spark.md) · [Typhoon · Pickup](Typhoon.md) · [Comet · Coupe](Comet.md) · [Titan · Off-roader](Titan.md)

### Driver sheets

[Nova · Turbo Trail](Nova.md) · [Sol · Barrier](Sol.md) · [Kira · Vortex](Kira.md) · [Vega · Mirage](Vega.md)

### Engineering

[Runtime module and dependencies](Architecture.md) · [Native API and inheritance](API-Reference.md) · [Epic C++ coding and documentation standard](Coding-Standard.md) · [Build and debug a menu widget](UI-Framework.md) · [Series data and map travel](Session-State.md) · [Future online series design](Online.md)

### C++ reference

[ABaseMenuScriptActor](BaseMenuScriptActor.md) · [UVehicleGameInstance](VehicleGameInstance.md) · [UPrimitiveWidget](PrimitiveWidget.md) · [UPrimitiveScreen](PrimitiveScreen.md) · [UMainScreen](MainScreen.md) · [EButtonVisualState](ButtonVisualState.md) · [UPrimitiveButton · FPrimitiveButtonVisualStateData · FOnButtonClicked](PrimitiveButton.md) · [UMainScreenButton · FMainScreenButtonVisualStateData](MainScreenButton.md) · [UButtonNavigationManager · FButtonNavigationEntry](ButtonNavigationManager.md)

### Production and QA

[Known gaps and open decisions](Known-Issues.md) · [Local QA and automation matrix](Test-Matrix.md) · [Performance capture plan](Performance.md) · [Packaged build and reviewer guide](Release.md) · [Roadmap and issue index](Roadmap.md) · [Maintaining the handbook with Codex](Maintenance.md) · [Documentation history and scope](Changelog.md)

## Evidence

The [source snapshot](https://github.com/Ruben-Avagyan/Vehicle-game/tree/511442dfad44b0fd49665f92cb682558903cc07e/Source), [art snapshot](https://github.com/Ruben-Avagyan/Vehicle-game/tree/fd114df8875399f7c1024168939d498f2d66d06d/Docs/UX/IssueVisuals) and [Roadmap and issue index](Roadmap.md) anchor this edition. The default branch holds the earlier coursework version. See [Maintaining the handbook with Codex](Maintenance.md) for updates and [Documentation history and scope](Changelog.md) for scope.
