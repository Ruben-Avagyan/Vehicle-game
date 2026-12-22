# Series data and map travel

[Offroad](Home.md)  /  Engineering  ·  **Design proposal**

This is a proposed implementation boundary for issue [#24](https://github.com/Ruben-Avagyan/Vehicle-game/issues/24). The current [UVehicleGameInstance](VehicleGameInstance.md) type is empty and the project selects the engine default. None of the following records is claimed as an existing native class.

| Data owner | Keep | Lifetime and invariant |
| --- | --- | --- |
| Catalog | Track, collection, vehicle, driver and effect IDs, soft asset references, preview text and images | Read-only for a series. Validate references and IDs before setup. |
| Local seat | Seat ID, local player association, assigned device, current vehicle, driver and Ready | Survives travel. Device reconnection preserves identity. |
| Series | Series ID, ordered track IDs, stage index, ranked/practice mode, bot policy, roster, accepted results | Game instance or its subsystem. Keep durable values independent of actors. |
| Racer | Racer ID, human seat or AI identity, vehicle ID and driver ID | Stable across maps. Multiple racers can share a vehicle design. |
| Stage attempt | Attempt ID, start epoch, grid transforms, checkpoint progress, charge, item, active effects and finish records | World scoped. Ignore notifications from superseded attempts. |
| Presentation | Focus stack, labels, viewport widgets and animation handles | Recreated as needed. A newly bound screen reads an existing snapshot. |

## Travel transaction

1. Validate the entire collection, driver uniqueness, human device ownership and a playable next map. Construct the immutable roster once.
2. Enter briefing with a zero-based internal stage index. Display index plus one. Issue a single travel request under a loading guard. Preserve the last committed result until the next stage has loaded.
3. Resolve live player objects from the confirmed seats. Recreate pawns, controllers where needed, cameras, views and effects for the new world. Verify the grid count before countdown.
4. Reject callbacks carrying an obsolete attempt ID. Accept each ranked result once by series, stage and racer. Finalize before offering Next. For practice, keep completion and elapsed time separately.
5. On map failure, clear the loading guard, retain the same roster and stage and expose Retry or Return. Do not add points on travel or reconstructing a view.

## Reset scope

| Event | Keep | Clear or replace |
| --- | --- | --- |
| Recover | Current attempt, valid progress, spent charge and score | Move only the affected vehicle to its latest safe transform. |
| Restart | Roster and completed earlier stages | Invalidate the active attempt, discard its provisional results, reset the grid, charge and item. |
| Next stage | Series, seats, roster, prior results | Increment once and create fresh stage state. |
| Rematch | Collection, seats and crew choices including bots | New series ID, stage zero, no scores or old pending actions. |
| Collections | Assigned devices | Retire the old series. Revalidate selections against the next catalog. |
| Main menu | Applied settings | End the series and release session-owned seats and reservations. |

An in-memory series satisfies map travel. Restoring a series after restarting the application is a separate product decision. Persist applied settings independently. See [Results, practice and rematches](Scoring.md) and [Pause, settings and recovery](Pause-Settings.md).

**Related issues**  [#19](https://github.com/Ruben-Avagyan/Vehicle-game/issues/19), [#22](https://github.com/Ruben-Avagyan/Vehicle-game/issues/22), [#23](https://github.com/Ruben-Avagyan/Vehicle-game/issues/23), [#24](https://github.com/Ruben-Avagyan/Vehicle-game/issues/24), [#41](https://github.com/Ruben-Avagyan/Vehicle-game/issues/41), [#43](https://github.com/Ruben-Avagyan/Vehicle-game/issues/43), [#47](https://github.com/Ruben-Avagyan/Vehicle-game/issues/47)

---

[← Build and debug a menu widget](UI-Framework.md)  ·  [All pages](Home.md)  ·  [Future online series design →](Online.md)
