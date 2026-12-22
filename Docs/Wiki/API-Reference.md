# Native API and inheritance

[Offroad](Home.md)  /  Engineering  ·  **Source review**

Every project type in the nine domain headers is indexed below. Follow a declaration to the exact baseline line. The module header and build rules are covered in [Runtime module and dependencies](Architecture.md).

```mermaid
classDiagram
    UCommonUserWidget <|-- UPrimitiveWidget
    UPrimitiveWidget <|-- UPrimitiveScreen
    UPrimitiveScreen <|-- UMainScreen
    UPrimitiveWidget <|-- UPrimitiveButton
    UPrimitiveButton <|-- UMainScreenButton
    UPrimitiveButton *-- UButton : ClickableBtn
    UMainScreen --> UMainScreenButton : three bindings
    ALevelScriptActor <|-- ABaseMenuScriptActor
    ABaseMenuScriptActor ..> UMainScreen : creates
    UGameInstance <|-- UVehicleGameInstance
    UObject <|-- UButtonNavigationManager
    UButtonNavigationManager o-- FButtonNavigationEntry
    FButtonNavigationEntry --> UPrimitiveButton
    FPrimitiveButtonVisualStateData <|-- FMainScreenButtonVisualStateData
    UPrimitiveButton --> EButtonVisualState
```

| Type or group | Responsibility |
| --- | --- |
| [ABaseMenuScriptActor](BaseMenuScriptActor.md) | Level entry and creation contract |
| [UVehicleGameInstance](VehicleGameInstance.md) | Available project GameInstance type and configuration gap |
| [UPrimitiveWidget](PrimitiveWidget.md) | Construction, binding lifecycle and enabled flag |
| [UPrimitiveScreen](PrimitiveScreen.md) | Screen base |
| [UMainScreen](MainScreen.md) | Menu commands and owning player |
| [UPrimitiveButton](PrimitiveButton.md) | Click delegate, child controls, event handlers and base style |
| [UMainScreenButton](MainScreenButton.md) | Extended style and image bindings |
| [EButtonVisualState](ButtonVisualState.md) | Ordinals, sentinel and iteration |
| [UButtonNavigationManager](ButtonNavigationManager.md) | Navigation entries and editor validation |

The native delegate is single-cast. The UFUNCTION handlers are reflection-visible for event binding. The reviewed public API has no explicit `BlueprintCallable` commands. Widget Designer bindings and C++ calls have different roles here. See [Build and debug a menu widget](UI-Framework.md).

---

[← Runtime module and dependencies](Architecture.md)  ·  [All pages](Home.md)  ·  [Epic C++ coding and documentation standard →](Coding-Standard.md)
