# Grid, driving, checkpoints and AI

[Offroad](Home.md)  /  Game design  ·  **Local release target**

![Split-screen countdown concept with a shared start signal](https://raw.githubusercontent.com/Ruben-Avagyan/Vehicle-game/fd114df8875399f7c1024168939d498f2d66d06d/Docs/UX/IssueVisuals/countdown-4.jpg)

## Stage sequence

| Phase | Entry and exit conditions |
| --- | --- |
| Load | Confirm the current attempt and a unique grid transform for each racer. Spawn one vehicle per confirmed participant. Only people receive local cameras and input. |
| Prepare | Verify possession, HUD and camera readiness. Hold throttle and movement. Put everyone on lap one, with the race clock at zero. The shared map cannot satisfy a missing player check. |
| Countdown | One stage owner emits 3, 2, 1, Go. Release all racers and start timing on the same signal. Do not use independent widget animations as clocks. |
| Racing | Validate ordered gates and direction, update progress and send local warnings. Rank active racers by validated progress. |
| Finish | Freeze each accepted time and place once. Keep the viewport stable for those still driving. Resolve the unclassified-racer policy before adding a timeout. |
| Complete | Present stage results, then cumulative or final standings. Practice uses its own completion view. |

## Gate and recovery example

On a circuit with gates A, B and C, a racer crossing A, C, Finish is still missing B. Advancing a lap requires the complete valid sequence in the permitted direction. Track completed laps, expected gate, distance on the current segment and last safe recovery transform. A reverse crossing or a duplicate overlap cannot add progress. Avoid using raw distance to the finish across switchbacks.

Holding Recover affects only the requesting racer. Restore a safe transform facing the route, clear stale movement input and retain validated progress. Verify that the other cameras, score and spent ability are unchanged. Show wrong-way and missed-gate feedback inside that player's view.

## Driving and AI

Audit the existing offroad and sports pawns, wheel Blueprints, torque curves, input actions and controller before adding per-seat steering, throttle, brake and drift. Test all [Vehicle catalog](Vehicles.md) on the same surface and corners. A drift-derived boost is an optional experiment.

AI follows the same checkpoints, finish, charges and item rules. Provide a path with turn speeds and avoidance space. Detect stalls using lack of forward progress, then use valid recovery points. Log racer ID, stage, expected gate, stall duration and outcome. Validate one human plus seven bots and four humans plus four bots. With AI disabled there should be no bot spawns.

**Related issues**  [#25](https://github.com/Ruben-Avagyan/Vehicle-game/issues/25), [#26](https://github.com/Ruben-Avagyan/Vehicle-game/issues/26), [#27](https://github.com/Ruben-Avagyan/Vehicle-game/issues/27), [#28](https://github.com/Ruben-Avagyan/Vehicle-game/issues/28), [#30](https://github.com/Ruben-Avagyan/Vehicle-game/issues/30), [#31](https://github.com/Ruben-Avagyan/Vehicle-game/issues/31), [#32](https://github.com/Ruben-Avagyan/Vehicle-game/issues/32)

---

[← Local players, garage and grid rules](Garage.md)  ·  [All pages](Home.md)  ·  [Split-screen cameras and HUD →](HUD.md)
