# Future online series design

[Offroad](Home.md)  /  Engineering  ·  **Future design study**

Design exploration follows a verified local release. No networking provider, production player cap or hosting model is selected. The local game must remain usable offline.

## First prototype to review

Use two clients with one seat each. The host chooses a collection. The second client enters through an invite or session list. Validate build and catalog compatibility, then claim unique drivers and confirm Ready. Broadcast the accepted roster and the start epoch. Reject a stale join with a specific reason and return to the original focus target.

| Decision | First experiment | Alternative to review |
| --- | --- | --- |
| Session ownership | Host authority for a small private session | Dedicated service for independent continuity |
| Local users | One seat per connected client | Multiple local seats with a connection-to-seat mapping |
| Late join | Lock the grid at briefing | Spectate or reserve a slot for the next stage |
| Host loss | End cleanly and preserve accepted results for display | Transfer authority from a synchronized snapshot |
| Missing racer | Keep the identity during a reconnect window | AI takeover or unclassified finish under an agreed policy |

## Authority boundaries

The client submits its own input and requested choices. One authority validates reservations, participant count, countdown, gates, effect eligibility, item collisions, charge consumption and accepted results. Map a connection to one or more racer IDs. A HUD observes state for its assigned identity. Avoid tying scoring to a visible widget or socket lifetime.

Reconnection checks session identity and roster membership, then restores stage index, attempt ID, agreed clock reference, checkpoint progress, active effects, remaining charge and prior results. Reject messages from a superseded attempt. A declined rejoin returns to a recoverable screen with a reason.

**Verification.** Simulate latency, competing driver requests, simultaneous pickup overlap and a dropped client near a finish. Rejoin after travel, replay a finish notification and compare both standings. Expect one item owner, one result per key and equal ranks for equal totals. Test host exit and expiry separately. Record the unresolved service, timeout and capacity choices before scheduling production work.

**Related issues**  [#9](https://github.com/Ruben-Avagyan/Vehicle-game/issues/9), [#56](https://github.com/Ruben-Avagyan/Vehicle-game/issues/56), [#57](https://github.com/Ruben-Avagyan/Vehicle-game/issues/57), [#58](https://github.com/Ruben-Avagyan/Vehicle-game/issues/58)

---

[← Series data and map travel](Session-State.md)  ·  [All pages](Home.md)
