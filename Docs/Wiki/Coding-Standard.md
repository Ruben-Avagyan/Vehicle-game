# Epic C++ coding and documentation standard

[Offroad](Home.md)  /  Engineering  ·  **Project standard**

Use the [Epic C++ Coding Standard for Unreal Engine 5.8](https://dev.epicgames.com/documentation/unreal-engine/epic-cplusplus-coding-standard-for-unreal-engine?application_version=5.8) for new project code. The project descriptor selects 5.8. This page applies Epic's guidance to VehicleGame. Names in the API reference preserve the spelling in the reviewed headers.

## C++ style

| Topic | Practice in this project |
| --- | --- |
| Names | Use descriptive PascalCase names. Types and data use nouns. Commands use verbs and predicates read as questions. Use `b` before a boolean variable, for example `bIsReady`. |
| Prefixes | Use `A` for actors, `U` for other UObject classes, `F` for ordinary value types and delegates, `E` for enums, `T` for templates, `I` for the native interface and `S` for Slate widgets. Respect exceptions in engine APIs. |
| Class layout | Put the public contract first. Keep protected extension points together and private details last. Declare each field separately. Keep the access level required by reflection and callers. |
| Layout | Use tabs at width four for indentation. Put braces on separate lines and brace control flow, even with a single statement. Keep conditions readable and use spaces around binary operators. |
| Parameters | Pass simple scalars by value. Pass larger read-only values by const reference where appropriate. Prefix output references with `Out`, such as `OutStageIndex`. Explicitly describe in/out behavior. |
| Types | Use the engine's fixed-width integers where width matters. Prefer scoped enums with explicit storage for reflected values. Use `nullptr`, `override` and const queries. Match declaration and definition qualifiers. |
| Modern C++ | The UE 5.8 baseline is C++20. Prefer explicit types when they communicate intent. Reserve `auto` for cases such as lambda values, unwieldy iterators or an obvious type. Avoid structured bindings under this standard. |
| Dependencies | Include the matching header first in a source file. Keep public headers self-contained. Forward declare where sufficient. Place the generated header last among includes for reflected headers. |
| Ownership | Describe who owns a delegate and when it is released. For reflected strong UObject references, follow the project's `UPROPERTY` and `TObjectPtr` pattern. Check the lifetime before caching runtime world objects. |
| Text | Use `FText` for player-facing labels, `FName` for stable identifiers where appropriate and `FString` for mutable text. Keep localization keys separate from object identity. |

## Comments for the generated API

Write comments in English with a JavaDoc-style `/** ... */` block immediately above the declaration, before a reflection macro where applicable. Give a type one responsibility and a function its observable effect. Document units, bounds, ownership, side effects, failure behavior and reset events when they matter. Put implementation rationale beside the relevant code. Avoid repeating a contract in the definition.

A short query can state the complete return condition in one line. Complex calls use one tag per line, with the exact argument spelling. Use `@return` when the result adds information. Use `@note`, `@warning`, `@see` or `@deprecated` only when the extra detail helps a caller.

**Existing declaration pattern** from [UButtonNavigationManager](ButtonNavigationManager.md).

```cpp
/** Returns true when the button is valid and both coordinates are nonnegative. */
bool IsValid() const;
```

**Example for a proposed result store**. This signature illustrates the contract. It is outside the current runtime API.

```cpp
/**
 * Accepts the first valid finish for a racer in the active stage.
 *
 * @param RacerId Stable identity of a participant on the confirmed grid.
 * @param ElapsedSeconds Race time in seconds. Must be finite and nonnegative.
 * @param OutPoints Receives the stage award on success. Unchanged on failure.
 * @return True if this call committed a new ranked result.
 * @note Practice runs and repeated finishes leave the standings unchanged.
 */
bool TryRecordFinish(FName RacerId, double ElapsedSeconds, int32& OutPoints);
```

## VehicleGame review checks

- Keep `BindWidget` names aligned with the actual designer hierarchy. Mark optional bindings deliberately and handle absence, including preview and reconstruction.
- Verify all serialized enum slots and redirects before a rename. Preserve existing names such as `UnRegisterBindings` until a separate migration accounts for every override and dependent asset.
- Register and release delegates in matching lifecycle phases. Check that a disabled control cannot trigger a command through a synthetic click.
- Check the first clean editor build, UnrealHeaderTool output and affected Blueprint compilation. Run the relevant cases in [Local QA and automation matrix](Test-Matrix.md).
- Keep actual ownership notices. Epic's distribution notice is for Epic-owned files. The project license is in [LICENSE](https://github.com/Ruben-Avagyan/Vehicle-game/blob/511442dfad44b0fd49665f92cb682558903cc07e/LICENSE). Review independent asset provenance before packaging.

The rules for button ownership, asset migration and tests are local review checks. The linked Epic guide remains the reference for general language and comment style.

---

[← Native API and inheritance](API-Reference.md)  ·  [All pages](Home.md)  ·  [Build and debug a menu widget →](UI-Framework.md)
