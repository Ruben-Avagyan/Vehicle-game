# Art direction, motion and accessibility

[Offroad](Home.md)  /  Art and content  ·  **Design proposal**

![Project palette, typography and reduced-motion targets from UX page 29](https://raw.githubusercontent.com/Ruben-Avagyan/Vehicle-game/fd114df8875399f7c1024168939d498f2d66d06d/Docs/UX/IssueVisuals/ux-29.jpg)

The menu uses a desert sunset, an off-road silhouette on the left and a right-hand action column with a dark backing. Keep dust subtle behind the focal silhouette. Preserve readable prompts at the bottom. Use the project boards in [UX reference gallery · 44 boards](UX-Atlas.md) for proportions, palette and hierarchy. Dune Rush, vehicle names and character names remain working labels.

## Seat identity and typography

| Seat | Color | sRGB |
| --- | --- | --- |
| P1 | Lime | `#D4FF47` |
| P2 | Aqua | `#65E3F5` |
| P3 | Amber | `#FFAE49` |
| P4 | Orchid | `#EFA6FB` |

A color follows the seat when a driver or vehicle changes. Include a seat number and a shape, icon or label. At 1920 × 1080, evaluate menu titles at 72–96 px and actions at 36–42 px. In a quarter viewport try speed at 48–64 px and labels at least 16 px. These are reference screen pixels. Compare actual output after UMG DPI scaling. Test large text, translated labels, grayscale and muted audio.

## Feedback recipe

Normal uses light text over a dark base. Focus adds a bright fill, dark caption and double marker. Disabled has muted contrast, an adjacent reason and no focus stop. Press is transient. Keep focus legible after release. Use the background, inner glow, outer glow and caption layers in [Build and debug a menu widget](UI-Framework.md). Apply tint once.

| Proposed transition | Reference duration | Reduced motion |
| --- | ---: | --- |
| Focus | 120 ms, 8 px travel | Change marker and fill instantly |
| Press and release | 90 ms to 97%, 110 ms back | Use a tint response |
| Screen and panel split | 260 ms and 380 ms | Cut directly to the final layout |
| Ready and item pickup | 180 ms and 240 ms | Set the check mark or icon immediately |
| Stage result | 800 ms | Render final totals and order immediately |
| Background | 19 s slow zoom with dust | Static composition |

Pair audible navigation, countdown, activation and warning cues with visible feedback. Separate shake, transition and HUD size options. A reduced-motion mode must retain state changes. See [buttons](https://raw.githubusercontent.com/Ruben-Avagyan/Vehicle-game/fd114df8875399f7c1024168939d498f2d66d06d/Docs/UX/IssueVisuals/ux-30.jpg) and [timing](https://raw.githubusercontent.com/Ruben-Avagyan/Vehicle-game/fd114df8875399f7c1024168939d498f2d66d06d/Docs/UX/IssueVisuals/ux-31.jpg).

**Related issues**  [#15](https://github.com/Ruben-Avagyan/Vehicle-game/issues/15), [#36](https://github.com/Ruben-Avagyan/Vehicle-game/issues/36), [#50](https://github.com/Ruben-Avagyan/Vehicle-game/issues/50)

---

[All pages](Home.md)  ·  [Vehicle catalog →](Vehicles.md)
