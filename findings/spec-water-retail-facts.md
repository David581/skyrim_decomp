Transfer status: UNREVIEWED

# SPEC-7 — Water rendering, records and swimming

Target: `sse-steam-1-7-104`. Static findings dated 2026-12-02. V2 identifies a claim checked against the pinned input by the finalizer and at least one earlier reader. V1 identifies a static finding carried from the review without a complete finalizer trace. The status applies to the specific path or variant described.

## 1. Water frame order

1. Resolve cell water and update the active water form, camera water mode, weather colours, wave clocks and ripple simulation. In crossing mode, draw the near-plane water mask before the image-space effect consumes it.
2. Supply the reflection producers. A dynamic cube captures eligible distant terrain, objects, trees and sky. The first scene stage draws the water mask and motion prepass where admitted. The screen-space ray and filter use the shared scene buffers. [SPEC-5 §6](spec-sao-composite-retail-facts.md#6-reflection-and-snow-producers)
3. After the opaque composite, draw water colour with the reflection and refraction inputs. Mode 2 moves the sorted blended scene list ahead of water. Modes 0 and 1 keep it later, before sun glare. The separate water route resolves colour and history into the main scene after the water draw. [SPEC-2 §4](spec-hdr-output-retail-facts.md#4-draws-after-the-composite-stages-4-to-9)
4. Run the active depth-of-field effect in its configured image-space slot. The default LDR route uses quarter-resolution blur after the tonemap and TAA. The scene, blur, hardware depth and crossing mask feed the underwater composite. [SPEC-2 §8](spec-hdr-output-retail-facts.md#8-other-post-effects-order-gates-defaults)

## 2. Issue answers

### [Mudcrab #1037](https://github.com/Mudcrab-Team/mudcrab/issues/1037)

| Answer | Confidence | Evidence state |
| --- | --- | --- |
| The automatic plane is exterior-only. Load forces the water bit on for exteriors. Attachment recomputes it from terrain minimum and the resolved plane. Interior point sampling needs the authored bit and an eligible loaded placed-water hit. | High for these paths | V2 static |

### [Mudcrab #962](https://github.com/Mudcrab-Team/mudcrab/issues/962)

| Answer | Confidence | Evidence state |
| --- | --- | --- |
| A water surface inside the near-plane height interval selects crossing. Draw a rolled waterline mask into a half-resolution target and use it for depth of field and fog on the submerged portion. | High | V2 static |

### [Mudcrab #698](https://github.com/Mudcrab-Team/mudcrab/issues/698)

| Open item | Answer | Confidence | Evidence state |
| --- | --- | --- | --- |
| 1. Reflection | Bind a valid static cube when available. The exterior dynamic route captures six faces with distant scene layers and sky. | High for traced routes | V2 static |
| 2. Distance flag | Use zero for the frame flag on the traced world paths. The distance ramp blends flow normals toward the base normal. | High for traced paths | V2 static |
| 3a. Clock | The existing game clock can feed the flow animation. Ordinary normal scrolling uses a separate frame-delta accumulator. | High | V2 static |
| 3b. Cell plane UV | The regular and displacement variants use different atlas transforms. Exact mesh corner assignment and winding remain open. | High for shader UVs | V2 static for the UV transforms, unverified for winding |
| 3d. Atlas sampler | Use point filtering, wrap addressing and base mip. Item 3c already landed in Mudcrab PR #756. | High | V2 static |
| 4. Sun | Multiply sun disc alpha by five and clamp to 0–5 for `SunDir.w`. | High | V2 static |
| 5. Water multiplier | Feed the interpolated Dynamic Water Multiplier into shallow, deep and reflection colours. | High | V2 static |
| 6. Underwater | The crossing mask, sorted-list change, blur, sky guard and `INAM` path are traced. The underside surface and edge appearance still need a frame capture. | High for traced paths | V2 static for the listed paths, capture needed for appearance |
| 7. Refraction | The signed plane test can switch to the original scene UV. Water colour tests depth without writing it. The non-displaced prepass writes depth. | High | V2 static |
| 8. Wading ripples | Simulate wading and rain, then sample the resulting displacement normal. The identified displacement ping-pong targets are 8 and 9. | High for routing and normal read | V2 static for routing and sampling, V1 for some stage variants |
| 9. Placed water | The placed-mesh work is ready for engine implementation per the issue. See §3 for the independent interior point-query evidence. | High for point-query admission | V2 static for the query, issue status for readiness |
| 10. Water blend and vertex work | Draw main RGB or resolve a separate water target with history. The prepass writes blue and motion RGB. The horizon fold and SSR samplers are traced. Numeric resolve shader IDs and exact cell mesh winding remain open. | High for routing and state | V2 static for routing and state, unverified for IDs and winding |
| 11. River current | `NAM0` and `NAM1` feed linear and angular physics currents. The traced water shader uses separate flow and normal scroll inputs. | High for traced paths | V2 static |
| Water point lights | Submit at most one additive draw for up to six point lights in the traced ordinary path. | High for the traced pass builder | V2 static |

### [Mudcrab #1061](https://github.com/Mudcrab-Team/mudcrab/issues/1061)

| Answer | Confidence | Evidence state |
| --- | --- | --- |
| Every unsigned mode above 5 bypasses the water test. Modes 6 and 7 have no water inequality. The loader preserves the field and placement continues to the other tests. | High | V2 static |

### [Mudcrab #594](https://github.com/Mudcrab-Team/mudcrab/issues/594)

| Answer | Confidence | Evidence state |
| --- | --- | --- |
| Ordinary swim enters at 0.7 and exits below 0.7 when supported, or below 0.01 when unsupported. Breath drains at 0.875. The compiled reset is 35 seconds. Drowning uses frame time, base Health and difficulty. The controller has neutral underwater buoyancy at its default gravity scalar. | High for branches, medium for motion coverage | V2 static for thresholds and controller branches, unverified for input mapping and effective settings |

### [Mudcrab #1032](https://github.com/Mudcrab-Team/mudcrab/issues/1032) — water flag

| Answer | Confidence | Evidence state |
| --- | --- | --- |
| Placed light reference bit `0x100` disables the light in the water shader by zeroing its uploaded position, radius and colour. Keep the landscape and shadow controls independent. | High | V2 static |

## 3. Cell water and grass placement

Exterior `CELL.DATA` gets bit `0x2` on load. Attachment reads the terrain bounds and resolves the incoming water height. It sets the bit when terrain minimum Z is strictly below water Z. The automatic draw also needs terrain, water enabled and a clear cell attachment guard. `bUseWater` has a compiled default of one. [Compiled INI defaults](compiled-ini-defaults-retail-facts.md#water-35) If terrain maximum Z is strictly below water Z, attachment can use the full plane. Otherwise the generator tests terrain samples. Interior `CELL.DATA` preserves the authored bit.

The constructor uses positive maximum finite float as the unset `XCLW` value. Either cell type can store a supplied `XCLW`. In the finite signed conversion range below `+2^31`, retail truncates toward zero and increments when the remaining fraction is at least 0.5. For example, 3.5 becomes 4 and −3.5 becomes −3. A finite value below `−2^31` becomes `−2^31`. A value at or above `+2^31` bypasses conversion. With the usual masked SSE exceptions, NaN enters the conversion and stores `−2^31`. If NaN reaches the getter directly, its comparison does not take the fallback branch. Other nonfinite consumers are unverified.

The automatic height getter rejects interiors and cells with the water bit clear, returning negative maximum finite float. For a flagged exterior, a stored height at or above `+2^31` inherits the second `WRLD.DNAM` value if a worldspace exists. At each hop, `WRLD.PNAM` bit `0x1` selects the parent's land data. Bit `0x8` governs water type inheritance. An in-range negative stored height is a height, including `−2^31`. The fallback returns the no-plane marker when the worldspace is unavailable.

The interior point query starts without an automatic plane. It requires bit `0x2`, a live placed reference with a loaded scene object, a water predicate and a passing point test against its shape. Use the highest eligible Z. Keep the placed-hit result separate from the height. The traced reference attachment path has its own enable checks, so a renderable water mesh and a sampleable water body can have different admission. The traces establish these water consumers of `XCLW`. The cell also has a height-presence predicate.

Grass reads the 32-bit `DATA` mode as unsigned. Preserve it during extraction. The six implemented modes use the inclusive tests in G15. All other bit patterns skip that test and proceed to slope screening, including a signed negative interpreted as unsigned. [Grass retail constants](grass-retail-constants.md#g15)

## 4. Reflection, surface inputs and lights

### Reflection and flow

The traced material path first considers the cell environment reference when a cell supplies it, otherwise the worldspace environment reference. It validates an available texture as a cube. A valid static cube takes precedence. The exterior fallback with cube reflections enabled creates a live 512 × 512 RGBA16F cube. Its six faces normally update two per step, with an all-faces path. The configured capture includes distant land, objects, trees and the sky root. A validation failure and a missing environment name can take different branches. A separate alternate material branch has a white texture fallback. It is dormant in the traced ordinary material construction and update paths. Capture residency and the exact content of individual faces across transitions remain unverified.

For the representative flow shader, set `w = 0` in the frame distance constant. The producer can set it from bit `0x80` of the frame flags. The traced world routes leave that bit clear. With `w = 0`, the normalized distance term starts at 8192 and reaches one at the material's far noise distance. The flow normal dominates at zero. The base normal dominates at one. This specifies the blend in the normal noise-distance range.

Use game hour × 3600 for the flow clock. The shader scales it by 0.001. The native game-hour branch multiplies by 60 twice and lacks the pause check used by the other timer modes. Normal scroll uses its own accumulated frame delta, and each layer uses its own direction in degrees and speed. Apply the resulting UV offsets to the water object. These are distinct clocks.

Snap the atlas centre on each axis to `floor(position/4) × 4`, and use the cell extent of 4096 when converting to cell units. The geometry supplies a grid scale and offsets. For the checked regular flow variant, atlas UV is `(localUV + atlasCellIndex)/gridWidth`. For the checked displaced variant, let `q = (localUV − 0.5) × 0.1 + atlasBase`. The transformed UV is `q + (offsetX, gridWidth − offsetY)/gridWidth`. Use the displaced calculation only in its technique. Point-sample the atlas with wrapping and base mip. The existing Mudcrab neighbour-flow implementation can use this sampler rule without changing its data format.

### Sun, weather, refraction and depth

Upload the normalized sun position direction and `clamp(5 × sunDiscAlpha, 0, 5)`. A disc alpha of one gives five. The sun colour uses the interpolated weather sunlight RGB. The companion colour alpha is zero when the magnitude of the direction alpha is at most 0.01, otherwise it equals the direction alpha. The checked flow shader combines a powered reflection alignment with the weather sun colour and the direction alpha. Use the water material controls for the water highlight. The traced upload has no image-space SunlightScale dependency. [Exterior HDR G09](exterior-hdr-path-retail-facts.md#g09-where-sunlightscale-and-related-scales-are-read)

Use the three RGB components of the interpolated Dynamic Water Multiplier for shallow, deep and reflection colour. Its fourth component is one on this upload path. Drive the multiplier through game time and weather interpolation. [SPEC-4](spec-sky-weather-retail-facts.md)

The geometry supplies plane normal and a signed plane term in the render coordinate convention. The checked uploader sets the fourth component from the dot product of the normal and render camera offset minus the plane's stored distance. Let `p` be the reconstructed ray position dotted with the plane normal, and `D` the uploaded fourth component. When `(1 − D/p) × sign(p) < 0`, sample at the unrefracted scene UV. Degenerate rays and final image quality at the waterline remain open. The water colour draws use less-or-equal depth testing with writes disabled. In the prepass, the non-displaced variants enable depth writes and the displaced variants disable them. The colour masks of all four prepass variants are independent of those depth states.

### Wading and rain displacement

The compiled displacement enable is on. The wading texture resolution and quad size are 512 texels and 2048 world units. The effect has nine stage slots: clear, offset, wading impulse, rain impulse, wading propagation, rain propagation, heightmap blend, smoothing and normals. Stage activation depends on the simulation. Program identity for some stage variants remains V1. The displacement target indices start at 8 and 9 and swap. Bind the current result on the displacement water technique with wrap and linear minification and magnification at base mip. The checked shader reads the Z and X channels as its ripple slope. Subtract 0.5 from both, multiply by material ripple scale and normalize with vertical component 0.04. Blend from the displacement normal toward the surface normal by the displacement normal's Z. Exact simulation parity needs the remaining stage and history evidence.

### Colour, resolve and point lights

Use the stage gate in §1 and SPEC-2. The separate-water branch requires the active TAA state, a clear water TAA control byte and a clear local-map flag. The render flags must have every bit in `0x28a` clear. The underwater state independently disables the branch in mode 2 and in crossing when water Z is at or above camera Z. The separate colour target is 88. Its format follows the HDR target setting in SPEC-2. The byte-clear route draws to target 1.

The base draw replaces RGB. The prepass enables blue in colour slot 0 and RGB in slot 1. The separate-water resolve reads current water (88), the prior history target (89 or 90), motion (7), hardware depth and the current mask selection (4 or 5). With depth and blend disabled, it writes RGB to the main target (1) and RGBA to the other history target. The histories are RGB10A2 UNORM. Filter history linearly and sample the other listed inputs with point filtering. Numeric shader IDs and history reset rules remain unverified.

The checked water vertex variants add `0.5 × saturate((clipZ − 70000) × 0.0001)` to clip Z before the homogeneous divide. The reflected cube and SSR colour samplers use clamp with linear minification and magnification at base mip. The depth and motion samplers use point clamp. Take the SSR reflection blend and shared mask contract from [SPEC-5 §6](spec-sao-composite-retail-facts.md#6-reflection-and-snow-producers).

The ordinary builder reserves one light slot for directional light and caps the list at seven entries. It emits the base pass and, if needed, one combined draw for up to six point lights. The additive draw uses source alpha and destination factor one, writing RGB. For an eligible light, supply its position and radius plus RGB scaled by the light fade, its LOD dimmer and the material factor. The placed reference header's `0x100` clears water contribution fields when the light is uploaded. The `0x20000` landscape flag uses a different field and predicate. Keep those bits separate in the light record and renderer.

A water form registers linear `NAM0` and angular `NAM1` currents in the cell's water extra data. The physics paths look up and apply current for actors and rigid bodies. In the traced surface shader and its setup, UV scroll comes from wave and flow inputs. Leave visual UV scroll independent of current. The effective force and contact rules outside the traced application path remain open.

## 5. Underwater mask, post-processing and water form

### Choose the mode and draw the mask

With a valid active water height `W`, evaluate world Z at the four camera near-plane corners. Let `low` and `high` be their extrema. Use `saturate((W − low)/(high − low))` on a nondegenerate interval. Zero selects mode 0, a factor strictly between zero and one selects mode 1, and one selects mode 2. For equal corner heights use the current submerged flag to choose 0 or 2. The water state also has reset and no-water branches. A disabled water system can exit the per-frame update before writing the mode.

For mode 1, solve for the waterline on the near plane using the camera vertical basis. Project its centre onto the viewport, then roll the line with the camera to find its endpoints at the left and right bounds. Draw a quad from that line to the bottom clip corners. The traced path changes the endpoint and bottom-corner order with the roll sign. Clip to the viewport. The half-resolution R8 UNORM mask starts at zero and writes one below the line, with depth and stencil off and culling disabled. Restore the scene targets after the mask. The DOF effect clears the mask after its use when it runs.

Mode 2 moves the sorted blended list before water. Modes 1 and 2 rebind the main depth target before the later draws. The mode-2 particle path for subtypes 4 and 5 tests stencil equal to 255 with writes disabled. It restores the stencil state afterward. Ordinary sky draws earlier. The later list position in modes 0 and 1 is before sun glare.

### Select image-space inputs and pass slots

Resolve `WATR.INAM` as an image-space record during form initialization. The executable tries a built-in fallback form after a missing or invalid reference. When active water has a resolved image-space record, the water update hands its DOF data to the image-space manager. A null record skips the handoff. The manager has separate initialization and clear paths.

Use the above-water parameters for mode 0. Mode 2 takes underwater parameters when present and uses the normal block as a fallback when absent. Mode 1 retains both blocks and interpolates them by mask, with a separate fog colour and range. Crossing disables dynamic autofocus. If the underwater data pointer is absent in mode 1, this update does not upload the underwater or fog block. For activation require both DOF enable gates and positive normal strength or, in mode 1 or 2, a present underwater block with positive strength.

Truncate the record's packed DOF flag float to an integer. Bits 0 and 1 disable far and near DOF respectively. Bit 2 permits the sky guard. Bits 3–6 encode the legacy blur radius, with zero selecting radius 3. Bit 7 permits autofocus outside crossing. Slots 0 and 1 feed every active mode. Mode 0 composites through slot 2, mode 1 through slot 4 and mode 2 through slot 3. In the two underwater modes the updater can choose distant-blur variants for far-only data, but places them in disabled slot 2. The active underwater composite remains the regular masked or full-screen fogged shader. The crossing draw samples sharp colour, quarter-size blur, main hardware depth and the mask. The Camera-Z reduction pyramid may be bound for autofocus but the masked shader does not sample it.

### Blur and depth edge

Downsample the scene to quarter resolution. The default LDR route pairs targets 25 and 23, both RGBA8 UNORM. The HDR route pairs 26 and 22. The image-space stage selection drives this pair. Dynamic resolution affects sample coordinates separately. The bilateral route runs horizontal then vertical and falls back to a legacy pixel blur when disabled or unavailable. Both compute directions use the same normalized UV for colour and raw hardware depth at base mip, clamped to the active input extent.

At each blur pixel first take a symmetric five-tap Gaussian colour sum with weights 0.06136, 0.24477, 0.38774, 0.24477 and 0.06136. Compute the raw-depth difference between four times the centre and the sum of the four off-centre depths. Take its absolute value, multiply by 25 and saturate. Smooth that result with `t²(3 − 2t)`. Blend the Gaussian back toward sharp centre colour by half the smoothed value. This stage uses raw depth.

The DOF composite has a separate sky guard. With the edge flag active and centre raw depth greater than 0.999999, sample eight neighbours at horizontal, vertical and diagonal offsets of three texels. Apply active viewport scale and clamp. Use the nine-sample average as raw depth `d`. A sum above 8.999990 marks sky. Each tap above 0.999999 contributes to `farCount`. The edge guard scales the blur weight by `1 − 0.5 × farCount/9`.

For non-sky `d > 0.000010`, choose the alternate clip pair with `q = 100d` when `d ≤ 0.01`. Otherwise use the normal pair with `q = 1.01d − 0.01`. For either pair `(N,F)`, view depth is `2NF / ((N + F) − (2q − 1)(F − N))`. The clip pairs come from the same camera depth inputs described in SPEC-2. For sky and near-zero depth, blur weight is zero and the water fog uses raw `d`.

For valid depth, compute blur weight from the signed distance to focus, divided by the transition range, then saturated. The sign selects near or far and the corresponding enable. In crossing, interpolate normal clip distances, focus distance, range, strength and enable inputs by the mask. A zero mask forces the far evaluation regardless of the far enable and discards the near result. Multiply the blur weight by strength and the edge scale. Interpolate sharp and blurred scene colour by this weight. Water fog then blends toward the water fog colour by `saturate((depth − fogNear)/(fogFar − fogNear)) × density`. In crossing, multiply that fog amount by the mask. The output surface appearance and thin geometry at the waterline still need a live image comparison.

## 6. Swimming and breath

Compute submersion from the water sample and the scaled actor bounds. For positive actor height, use `clamp((waterZ − actorReferenceZ)/actorHeight, 0, 1)`. The player can update a cached height from a loaded placed-water hit. The ordinary actor calculation can fall back to an automatic cell plane. WaterWalking has additional cache refresh and transition paths.

Enter ordinary swim at or above 0.7. Below 0.7, a supported swimmer can return to ground. An unsupported swimmer can remain swimming down to 0.01 inclusive, then requests air. Existing controller states can redirect the transition. The 0.7 threshold also selects the controller's shoulders-under-water flag.

At or above 0.875, ordinary breath drain subtracts the global frame delta each update. WaterBreathing or an actor exemption can suppress it. Use `fActorSwimBreathBase + 50 × fActorSwimBreathMult` for reset. The executable seeds 10 and 0.5, for 35 seconds. A timer that would go below zero triggers player damage and is stored as zero. Damage before difficulty is `frameDelta × fActorSwimBreathDamage × trunc(baseHealth)`. The executable seeds 0.2 and the player damage path applies the Health difficulty multiplier. `fActorLeaveWaterBreathTimer` seeds a four-second threshold for a separate surfacing event path. Effective loaded settings and the presentation of the surfacing event remain unverified.

The swim controller accepts the third component of the movement request. The checked velocity helper subtracts support velocity, works in the support basis, and limits the correction toward the request. The swim call supplies a gain of one and a correction limit of 100 before the helper transforms back and adds support velocity. The final player input and camera-to-speed mapping remains unverified. The ordinary controller uses a swim scalar of 1.3 or 1.6 under the traced player predicate, so it takes the branch for a scalar at least 0.5. Let `U` be the world gravity vector and `G` the controller gravity scalar. With shoulders above water, the controller permits a pending jump. Otherwise it clips positive vertical velocity and adds `G × dt × U`. With shoulders submerged, the default scalar of one gives no gravity correction. A different scalar can apply that correction when both support bits are clear. The surface-swim flag can instead clip negative vertical velocity. The separate scalar-below-0.5 branch uses water-relative height and can apply the opposite gravity correction. Ordinary swimming uses the scalar-at-least-0.5 branch.

## 7. Open evidence and interim engine choices

| Open evidence | Interim engine choice |
| --- | --- |
| Exact cell-plane corner UV assignment and winding | Keep Mudcrab's eastward U and southward V convention with its current front-face order. |
| Numeric water-resolve shader IDs and access/reset history across resize or skips | Draw directly to main RGB as in the byte-clear route until history parity is available. |
| Full ripple stage variants and final simulation history | Use a neutral ripple normal, or a separately labelled engine simulation. |
| Underwater surface viewed from below and alpha-tested edges | Use the traced hardware depth and mask with a separate capture requirement for edge and underside parity. |
| Player input mapping, effective settings and nonstandard movement | Use the traced swim transition with configurable compiled defaults. Label camera-relative three-dimensional input an engine choice. |

These interim choices are engine defaults for the open evidence above.

## 8. Evidence and limitations

The method was narrow native path tracing and shader dataflow inspection against the hash-pinned executable and shader archive. Source exposure covered the local executable, shipped renderer shaders and INI templates, and the published findings and issue descriptions. The Group A author and reviewer also consulted community-generated CrashLogger names and layouts, tagged `CRASHLOGGER_PDB(59818@2026.10.24)`. This specification proposes a behaviour transfer to the separate Mudcrab team. Its transfer decision is pending.

Labels for internal fields describe their traced role. Earlier reports provided navigation and an independent review chain. The evidence is static. Runtime appearance and performance remain unverified.

The author was Codex GPT-6.2 Sol for Group A and Gemini 4 Hydrogen for Groups B and C. Gemini 4 Neon reviewed all three groups in separate runs. Codex GPT-6.2 Sol finalized the evidence. The first Gemini Group A author run stopped before producing a draft.

SPEC-5 §6 and its verification ledger carry the dated write-mask correction. SPEC-2 §4.3 and its open-items ledger carry the confirmed pass, resolve and particle-state amendments. Static route evidence does not establish which water resolve route a live installation uses.
