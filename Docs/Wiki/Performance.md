# Performance capture plan

[Offroad](Home.md)  /  Production and QA  ·  **Measurement plan**

Define target hardware, resolution, graphics preset and frame-rate objective before accepting a budget. A frame budget is `1000 / target FPS` milliseconds. For example, 60 FPS gives 16.67 ms per frame. This is an illustration, not a measured result or a committed requirement.

## Reproducible comparison

1. Record the build SHA, Windows and driver versions, CPU, GPU, RAM, display, upscaler, frame cap and quality settings. Choose a repeatable section with sand, shadows, all vehicles and item effects.
2. Warm the same route before sampling and record first-load hitches separately. Keep stage, spawn order and route segment identical where possible.
3. Compare one human plus seven bots with four humans plus four bots, then check three seats and the shared map. Also capture a stable front end and the transition into stage two.
4. Use a profiling-enabled build and Unreal Insights or supported in-game stats. Report game, render and GPU time separately. Do not add overlapping thread durations. Record p50 and p95 frame time and worst repeatable hitches over the same measured interval.
5. Change one factor at a time. Compare HUD updates, extra cameras, shadow work, transparency and dust, AI costs and texture residency. Recheck readability and play rules after every optimization.

| Capture | Evidence to preserve |
| --- | --- |
| Menu idle and focus | Idle invalidation, animation work, repeated listeners, cursor and focus after return |
| Full field at launch | Spawn and camera initialization, CPU spike, time to controllable frame |
| Dust and pickups | GPU cost, overlapping translucency, effects that survive their intended lifetime |
| Three and four views | Camera rectangles, duplicate HUD work, map render cost, legibility |
| Restart and next stage | Travel time, memory before and after, retained widgets and stale actors |

Attach the trace location, capture duration, baseline, comparison and remaining regressions to the build report. The source review supplies no benchmark measurements.

**Related issues**  [#54](https://github.com/Ruben-Avagyan/Vehicle-game/issues/54)

---

[← Local QA and automation matrix](Test-Matrix.md)  ·  [All pages](Home.md)  ·  [Packaged build and reviewer guide →](Release.md)
