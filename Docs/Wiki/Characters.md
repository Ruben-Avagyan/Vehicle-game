# Character and ability catalog

[Offroad](Home.md)  /  Art and content  ·  **Design proposal**

![Project driver portraits and their four ability concepts](https://raw.githubusercontent.com/Ruben-Avagyan/Vehicle-game/fd114df8875399f7c1024168939d498f2d66d06d/Docs/UX/IssueVisuals/ux-10.jpg)

| Working name | Ability | Gameplay purpose |
| --- | --- | --- |
| [Nova](Nova.md) | Turbo Trail | Brief acceleration with a luminous trail that communicates the remaining effect. |
| [Sol](Sol.md) | Barrier | A protective ring absorbs one eligible incoming effect and disappears on impact. |
| [Kira](Kira.md) | Vortex | A short radial pulse creates space. A ring in the sand communicates its reach. |
| [Vega](Vega.md) | Mirage | A short-lived decoy attracts compatible seeking items and then fades. |

An occupied driver can only be confirmed by one racer. A seat may preview a free driver without owning them. Keep the seat marker separate from the costume palette. The driver owns a single charge per stage. See [Local players, garage and grid rules](Garage.md) and [Driver charges, pickups and boost](Abilities.md).

**Roster dependency.** Only four portraits and moves appear on the supplied character board. A field of eight using unique drivers needs at least four more identities. Bot labels in results do not define extra characters. Keep the full-grid start unavailable when validation fails. Resolve additional art or an explicit rule change before signing off a full grid.

**Proposed data record.** Stable driver ID, localized display name, portrait, optional model, skeleton, seated pose, ability ID, target rules, duration, activation feedback and spent indicator. The charge and cooldown state, if any, live in the stage. A full-body mesh, walk cycle and customization system have not been confirmed by the UX.

**Related issues**  [#17](https://github.com/Ruben-Avagyan/Vehicle-game/issues/17), [#22](https://github.com/Ruben-Avagyan/Vehicle-game/issues/22), [#23](https://github.com/Ruben-Avagyan/Vehicle-game/issues/23), [#37](https://github.com/Ruben-Avagyan/Vehicle-game/issues/37)

---

[← Vehicle catalog](Vehicles.md)  ·  [All pages](Home.md)  ·  [Collections and track atlas →](Tracks.md)
