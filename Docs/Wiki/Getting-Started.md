# Build and run VehicleGame

[Offroad](Home.md)  /  Start here  ·  **Source review**

## Windows workstation

1. Install Unreal Engine **5.8** as selected by [VehicleGame.uproject](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/VehicleGame.uproject). Use Visual Studio Installer to import [.vsconfig](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/.vsconfig). It lists the native game and desktop workloads, Unreal tools, MSVC components and Windows SDK 22621. Rider can open the project using the configured Windows toolchain.
2. Clone the development branch. The default branch lacks this native module. For a reproducible review, use the pinned revision in a separate checkout.
3. Verify the project plugins. Generate project files from the `.uproject` context menu if using a Visual Studio solution. Close the editor for a clean build after changing reflected headers.
4. Build **VehicleGameEditor / Development Editor / Win64**. The equivalent command line uses the editor target and the `Development` configuration. Adjust the engine path to the installation on this machine.

```powershell
git clone --branch development https://github.com/Ruben-Avagyan/Vehicle-game.git
Set-Location Vehicle-game
git rev-parse HEAD
# Optional pinned baseline for inspection
git switch --detach 511442dfad44b0fd49665f92cb682558903cc07e

$UE = 'C:\Program Files\Epic Games\UE_5.8'
$Project = (Resolve-Path '.\VehicleGame.uproject').Path
& "$UE\Engine\Build\BatchFiles\Build.bat" VehicleGameEditor Win64 Development "-Project=$Project" -WaitMutex
if ($LASTEXITCODE -ne 0) { throw 'Editor build failed. Check the first compiler or UHT error.' }
& "$UE\Engine\Binaries\Win64\UnrealEditor.exe" $Project
```

For the documented headers and this handbook, check out `docs/offroad-wiki` instead of detaching at the baseline. Confirm the branch before editing. The PowerShell paths above are examples. The commands have not been run against a Windows toolchain in this review.

## Plugins and first run

| Descriptor entry | Check |
| --- | --- |
| `CommonUI` | Enabled. Check the CommonUI viewport class before tracing focus. |
| `ChaosVehiclesPlugin` | Enabled. Inspect the selected pawn and wheel assets before tuning. |
| `ModelContextProtocol` | Enabled in the descriptor. Check availability if startup reports a missing plugin. No external service is required by the reviewed C++ path. |
| `ModelingToolsEditorMode` | Editor target only. |

Open `/Game/Interface/UI_MAPS/BaseMenuMap` explicitly. Compile the screen and button Widget Blueprints. Start Play In Editor with one local player, verify the cursor and exercise Play. Expect a request for the desert map. Save work before testing Exit. Capture the first error in `Saved/Logs/VehicleGame.log` if startup fails.

For an unexpected world or a blank standalone session, follow [Maps, configuration and startup](Startup.md). For a release candidate, use [Packaged build and reviewer guide](Release.md) and record results in [Local QA and automation matrix](Test-Matrix.md).

**Related issues**  [#55](https://github.com/Ruben-Avagyan/Vehicle-game/issues/55)

---

[← Offroad](Home.md)  ·  [All pages](Home.md)  ·  [Maps, configuration and startup →](Startup.md)
