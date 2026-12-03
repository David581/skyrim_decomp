Transfer status: UNREVIEWED

# SPEC-5. Screen-space ambient occlusion and composite extras

## 1. Question and method

What produces the ambient occlusion, screen-space reflection and snow inputs to the first world composite, and how does that draw use them? This specification addresses NEEDS 29 and 30. It describes the ordinary world colour render for the pinned Skyrim Special Edition Steam build. The intended reader is a separate implementer who uses this specification and public interfaces.

Source exposure is mixed: binary analysis, shipped shaders and INI templates, and public community names and interfaces. The author, reviewer, blind checker and finalizer used separate runs. The method combines hash-bound native call and resource tracing, shader data flow, and scalar probes with invented inputs. The proposed transfer is behavior, interfaces and synthetic responses for the separate Mudcrab renderer team. The maintainer's transfer decision is pending. All evidence is static. No run used game plugin data or a live frame. Confidence is high for the scoped AO and composite paths, and lower for inferred draw state and unresolved lifetimes.

## 2. Evidence record

| ID | Evidence |
| --- | --- |
| B | `sse-steam-1-7-104`, image SHA-256 `846efccf0c1374d71f892907f46549560f2fcb0a75cb87a3eed438baa0f1402f`. Addresses are RVAs for this image. |
| S | `shadersfx/shaders011.fxp`, SHA-256 `72cfc73eb0938d5949f0b3a8683722a33b671a34b41b750ba138de8d154c5fbc`. Trailing records are numbered from zero in file order after the grouped records. |
| P | Public findings and reconstruction interfaces from `origin/main` at revision `eb15ecfa087c23cfbbab91b38cc9f5fe5c5e57cd`. The findings and target metadata used here are unchanged from `f4aa8f6a0137b9d798248582996b4273db21599d`. Named objects support class and slot identification. Resource and arithmetic claims come from B and S. |
| A | Author, 2026-11-28, `gpt-6.2-sol` via Codex. Hash-gated executable and shader traces, signatures and arithmetic. |
| R | Independent reviewer, 2026-12-02, `gpt-6.2-sol` via Codex. Static review, native fixtures and synthetic shader probes. |
| B2 | Blind second checker, 2026-12-02, `gpt-6.2-sol` via Codex. Independent binary and package trace, followed by comparison with the author draft. |
| F | Finalizer, 2026-12-02, `gpt-6.2-sol` via Codex. Pinned native spot checks, synthetic response probes and independent arithmetic checks. |

Image strings supply the settings and effect names. Community class, method and render-target labels use `CRASHLOGGER_PDB(59818@2026.10.24)`. Descriptive pass names in this specification refer to observed behavior. To reproduce the static checks, verify both SHA-256 pins, decode the cited package records and trace the native branches at the cited RVAs. Apply the invented inputs in §§4, 6 and 9 to the checked passes. Compare sample positions, pre-store outputs and values after the stated storage conversions.

V2 means at least two runs confirm the scoped claim. V1 means one run supports it. I means inference. U means unverified. A fixture supports the predicate it exercises. Resource binding, shader reads and live production each need evidence.

## 3. Render-target and slot notation

The five-stage chain is in §10. Target indices refer to colour targets unless the text names the depth namespace. Shader resource slots use `tN` and constant-buffer vectors use `cbN[i]`.

## 4. Raster AO

### Camera Z and inputs

The generation branch of `0x1541f40` draws camera Z before it reads the AO composite enable. Record 46 reads the depth-copy shader resource view selected by the ordinary world colour dispatch. It writes positive view depth in camera units to target 50, mip zero of target 49. Initialization sets the live depth ceiling from `fDOFMaxDepthParticipation`. The compiled value is 50000 and the base template supplies 10000. The `maxdepth` command can change the live ceiling. With positive near and far distances `N` and `F` and hardware depth `d`, record 46 writes `clamp(N×F / (F + (N−F)×d), 0, Zmax)`. The composite uses the separate SPEC-1 fog depth conversion, which remaps hardware depth first.

The depth reduction draws populate progressively smaller `R32_FLOAT` views of target 49. The views start at 50 for mip 0 and 51 for mip 1. The setup at `0x153bf9a` creates up to 12 views. The count is `min(12,1+floor(log2(min(width,height))))` for positive output dimensions. Each view uses the parent dimensions shifted right by its mip level, with a minimum of one pixel per axis. The reduction uses point-clamp for destination mips 1 through 4 and bilinear clamp for later mips.

The ordinary reduction shader, record 55, starts with incoming UV. The first reduction scales UV before the offset, then clamps the sample coordinate to zero and the reduction-specific upper bound. The bound subtracts the uploaded horizontal margin from the active horizontal scale and uses the active vertical scale unchanged. Later reductions use incoming UV and sampler clamp.

For source dimensions `Sx,Sy`, offset magnitudes are `0.5/Sx` and `0.5/Sy` for destination mips 1 through 4. Later magnitudes are zero. X takes a positive sign when `trunc(v×Sy)` is even, and a negative sign otherwise. Y takes its sign from `trunc(u×Sx)` by the same rule. When the larger source dimension is three, average four samples around the offset coordinate. Their displacements use all combinations of signs, with magnitude `(0.5+(S mod 2)/6)/S` along an axis of size `S`. Other sizes take one sample at the offset coordinate. With UV (0.9, 0.9), scale (0.8, 0.7), source 10 × 8 and horizontal margin 0.18, the first sample UV is (0.62, 0.5675).

When `bDOFApplyCenterWeight` is set, the first reduction whose source height is at most 16 uses record 57. The remaining reductions use record 55. Record 57 multiplies reduced depth by a tile factor divided by `fDOFCenterWeight + 2⁻²³`. Divide unscaled UV into a 5 by 5 grid. Let `a,b` be the larger and smaller absolute tile offsets from the centre. The factor is 3.5 at `a=0`, `2.5−0.5b` at `a=1`, and `0.5−0.1b` at `a=2`. The active dimensions determine which mip receives this weighting.

The temporal raw draw reads camera-Z target 49, the selected shared mask's RG normal, previous raw AO and motion target 7 at `t0` through `t3`. The non-temporal shader reads the first two. Camera Z uses trilinear clamp and raw history uses bilinear clamp. The `bSAONormalMap` cache has a separate writer. Both checked raster variants sample the shared normal. Given phase and downscaled selectors of 0 or 1, the raw destination is `62 + downscaled + 2×phase`. The previous raw target is `64 + downscaled − 2×phase`. Initial history, phase advance across skipped frames, camera cuts and resize behavior are unverified.

### Raw occlusion

Let `W,H` be the raster AO dimensions, halved when `bSAODownscaled` is set. Let `Lx` be frustum right minus left and `Ly` be top minus bottom. For integer pixel `p` and camera depth `Z`, reconstruct camera position as `(Z×(Lx/2)×(1−2(px+0.5)/W), Z×(Ly/2)×(1−2(py+0.5)/H), Z)`. Use the containing raster AO pixel and the AO render extent for pixel and tap offsets. The depth at mip zero, the normal and reprojected history each have their own UV transform and bounds. The formula assumes centred frustum extents and a half-pixel shift to the pixel centre. Asymmetric frusta, nonzero viewport origins and exact dynamic-resolution edges remain unverified. The spiral assumes positive radius and depth. The second motion lookup assumes nonzero motion. Handling of these zero inputs is unverified.

For normal texel `m`, let `q = 4m.rg−2`, `q2 = dot(q,q)` and `h = sqrt(1−q2/4)`. The normal for this kernel is `(−qx×h, qy×h, q2/2−1)`.

| Variant | Raw pixel record | Tap count (n) | Angle step, radians | Sum multiplier |
| --- | --- | ---: | ---: | ---: |
| Temporal | 59 | 5 | 2.512 | 1 |
| No temporal | 61 | 15 | 3.349334 | 1/3 |

Let `R`, `B`, `I` and `E` be `fSAORadius`, `fSAOBias`, `fSAOIntensity` and `fSAOExpFactor`. For each tap `j` from 0 through `n−1`, use `r = (j+0.5)×100R/(n×Z)`. Use angle `base + (j+0.5)×angleStep`. The base angle is `10×signed32((3×px) XOR ((px+1)×py))` with wrapping integer arithmetic before conversion to float. The temporal shader adds the frame angle when `saturate(Z/7000) ≤ 0.5`. The native random scale is approximately `π/2³²`. The raw selector is a separate byte at `0x20d8798`, initialized to 1 and writable by a menu path. Keep this selector separate from the `bUseTAA` setting.

Use fractional pixel offset `δ = r×(cos(angle), sin(angle))`. The depth sample uses the offset in UV space and mip `clamp(floor(log2(r))−3, 1, 4)`. To reconstruct the tap position, add the offset truncated toward zero to the integer center pixel. This reconstruction and the depth sample use different rounding.

Let `V` be tap camera position minus center camera position, `e = saturate(Z/7000)`, and `b = B + 2×length(2uv−1)² + 10×max(0,e−0.3)`. Discard a tap with camera depth below `N×F / (F + 0.01×(N−F))`. An eligible tap contributes

`max(0,R²−V·V)³ × max(0,(V·normal−b)/(V·V+0.01))`.

With sum `S` and the variant multiplier `m`, compute `a = max(0,1−m×S×I/R⁶)`. Clamp exponent control `E` to `[0.00001,0.99999]`. Raise `a` to `2E` for `E < 0.5` or `1/(2−2E)` otherwise. Use the coarse X derivative, then the coarse Y derivative of the current AO value to subtract `dA × ((pixelCoordinate & 1) − 0.5)` on that axis when `abs(dZ) < 0.02`. The Y operation sees the X-corrected value.

The raw output is `(AO, floor(256e)/256, frac(256e), 1)`. Set AO to 1 if `e = 1`. Decode the stored depth key as `(256×G + B)/257` from the sampled channels.

### Temporal history

Sample motion `v` at the current UV. Read a second motion sample `v′` at `uv + 0.055×normalize(v)`. Project history using `uv + v` and the history-specific dynamic resolution scale and clamp. Let `ah` and `eh` be history AO and its decoded key. The history weight is the product of

- `max(0, 1−200×abs(e−eh))`
- `max(0.2, 1−200×length(v−v'))`
- `saturate(1−D×abs(a−ah))`

Here `D` is `fSAOValueDiffFactor`, and `a` is the exponent-shaped, derivative-corrected current AO. Apply the history weight by interpolating from current AO to history AO. Apply the far-depth override after this blend.

### Bilateral blur

Record 40 blurs across X into target `66 + downscaled`. Record 42 blurs across Y into `46 + downscaled`. Both read mip zero with anisotropic clamp. They sample the centre and symmetric offsets of 2, 4 and 6 AO pixels on the pass axis. Decode each neighbour's depth key from its sampled G and B. Multiply its spatial response by `max(0, 1−2000×abs(tapKey−centerKey))`. Normalize the AO sum by the accepted weight plus a small positive denominator offset. The derived response below specifies a normalized implementation of this filter.

The raw, horizontal and final AO targets at both resolutions use RGBA8 UNORM. The horizontal pass stores red AO, the centre key's original G and B, and zero alpha. The vertical pass reads that stored result and replicates ordinary filtered AO. The composite reads red. A sampled key of exactly 1 takes a separate zero-red branch. A normally encoded far texel stores G=1 and B=0, which decodes to 256/257. Ordinary encodings and their linear blends stay below 1. A raw far pixel has AO 1 before blur. The depth copy and its neighbourhood determine the filtered result.

A scalar replay used a 100 × 100 interior grid with sample callbacks and measured red before storage. For each offset in the sequence centre, +2, +4, +6, set that tap's AO to 0.75 and all other AO values to zero. Use equal decoded depth keys. The red responses are 0.042958386, 0.124775641, 0.118537031 and 0.110194124. Both axes agree. A flat 0.75 field gives 0.749971986. These values measure the pass response at the sampled inputs.

For an independent implementation, divide each impulse response by 0.75 to obtain normalized weights. Give the negative offsets the same weights. Use `1−0.749971986/0.75` for the normalized denominator offset. Apply the depth rejection rule before normalizing each pixel. With the centre at 0.6 and the only accepted neighbour at +2 with 0.8, the equal-key result is about 0.7486528. A decoded key difference of 0.00025 gives about 0.71825. The model omits GPU rounding details.

## 5. Composite equations

The scene input is target 113 in `t0`. The AO, prepass depth copy, shared mask, snow and shadow occupy `t1` through `t5` in that order. The composite sets point-clamp for these six slots and bilinear clamp for reflection at `t6`. The composite scales incoming UV by `cb12[43].xy`. Clamp X between zero and `cb12[44].z`, and Y between zero and `cb12[43].y`. At full resolution an independent implementation can use plain UV and clamp to the valid texture range. The exact retail constant values for all active extents remain unverified. Let `C` be scene RGB before any additions, `M` the shared mask and `Rs` the selected reflection. Reflections enter only when `cb2[10].z > 0.5`, `M.z ≤ 0.00001` and `M.w > 0.00001`. Add `min(max(Rs.rgb×Rs.a×reflectionScale,0), C×clampScale)` per channel. The renderer binds all seven resources for each composite variant. Record 51 has no AO declaration or sample. The depth-copy index belongs to the depth namespace. Colour target 7 supplies motion elsewhere. Target 113 is `R11G11B10_FLOAT`, which supplies alpha 1 when sampled as RGBA. The initial write mask is RGBA. Depth testing, depth writes and alpha testing are off. Blend state is inherited. Blend group 0 is inferred. The effective reflection scale is `0.8×fReflectionsIntensityScale`, or 0.64 at the compiled default. The compiled `fClampScale` is 0.4.

With improved snow enabled, sample `t4`. Add its red times green to each scene channel. When a variant reads AO and snow green exceeds 0.00001, replace AO with `min(1, AO + disableAOOnSnow)`. Fog-only uses an AO factor of 1 without sampling an AO texture.

Let `C'` be scene RGB after reflections and snow specular. Use the fog depth test, ramp `Fc`, colour `Cfc` and live `k` from SPEC-1. A fog variant at hardware depth below 0.999999 produces `k×lerp(AO×C', Cfc, Fc)` before sparkle and saturation. For other depths, or in AO-only, use `AO×C'`. The final RGB is `saturate(base×(1−sparklesOnly) + sparkleRGB)`.

| Raster AO | Effective apply-fog | Draw | AO input |
| ---: | ---: | --- | --- |
| 1 | 1 | SAO and fog (shader content in record 53) | Final blur red |
| 1 | 0 | SAO only (shader content in record 49) | Final blur red |
| 0 | 1 | Fog only (shader content in record 51) | Implicit factor 1 |
| 0 | 0 | Manager slot 34, `ISCopy` | No AO input |

The native AO and fog gates select the three effects. Shader signatures and equations identify their behavior. The exact native lookup of the three shader records has one trace. Effective apply-fog requires the cached `bSAOApplyFog` byte and a scene fog property. `ToggleFog` flips the cache. The ordinary world draw path reaches generation before composite selection, including when interiors use that path. The two earlier interior settings have no direct reads in the reviewed dispatch and generation ranges. `bSAOEnable` controls composite use.

When both effects are off, slot 34 uses `ISCopy` to copy the filled target 113 to target 1. Group 10 key 0 in the pre-tail package samples `t0` at scaled and clamped UV. The fill of target 113 and the later default-off compute AO dispatch after first person are separate operations. A separate helper at `0x1543550` returns the incoming target when disabled. With the helper enabled, the same copy shader multiplies destination RGB by AO from target 46 or 47. The helper's caller and live application remain unverified. [SPEC-1 §8](https://github.com/Mudcrab-Team/skyrim_decomp/blob/eb15ecfa087c/findings/spec-near-lighting-retail-facts.md) · [SPEC-2 §§2–4, 14](https://github.com/Mudcrab-Team/skyrim_decomp/blob/eb15ecfa087c/findings/spec-hdr-output-retail-facts.md)

## 6. Reflection and snow producers

### Shared mask and screen-space reflections

The term at `cb2[10]` uses two resources. Composite `t3` contains the shared normal, temporal and SSR mask. The selected view is target 4 or 5. Composite `t6` contains the ray result from target 110 or its filtered result from target 109. The mask gate uses the full shared mask. The optional normal reduction feeds the ray pass and leaves this composite test on the full mask.

The first-stage helper at `0x153a6b0` uses the cached `bScreenSpaceReflectionEnabled` value. When enabled, it reduces the ray mask only if `bDownSampleNormalSSR` is set and `iReflectionResolutionDivider > 1`. Otherwise the ray uses the full mask. The ray helper at `0x15419a0` reads that view, `kMAIN`, live depth and target 3 in `t0` through `t3`, respectively. It writes target 110. The native inputs and the signature of trailing record 36 agree. The community target name identifies target 3 as `kMAIN_ONLY_ALPHA`. The ray reads its RGB channels at the hit. The raw and filtered reflection targets 109–111 use `R16G16B16A16_FLOAT`. The ray reads the scene before the fog composite. The native composite setup uploads `cb2[10].xyz = (0.8×fReflectionsIntensityScale, fClampScale, enabled)`. The filter cache at `0x3436378` selects target 109 when set and 110 otherwise.

1. Reconstruct view position `P` by inverse projection of `(2u−1,1−2v,d,1)` with a homogeneous divide. Decode the shared normal as in §4, with positive X, and normalize it. Replace it with the camera-space up vector when mask blue is at least 0.00001. Set eligibility `m = max(mask.a, float(mask.b ≥ 0.00001))`. The mask admits `m ≥ 0.00001`.
2. Reflect `normalize(P)` about that normal. Project `P + reflectionDirection` to UV and hardware depth. Take the difference from the current UV and depth. Multiply all three components by `fReflectionMarchingRadius / length(deltaUV)`. Apply the dynamic-resolution scale and clamp to the endpoint UV.
3. Test coarse steps at fractions `k/16` for `k = 1…15`. A coarse crossing occurs when sampled scene depth is less than ray depth. Within the preceding interval, test `j/16` for `j = 0…15`, measured from the previous coarse point. Accept the first step where `sceneDepth < rayDepth < sceneDepth + fReflectionRayThickness`. Use the winning fine sample's UV, including the previous coarse point if it passes at step zero. A failed coarse or fine search uses the failure sentinel 16.
4. Write zero for an ineligible mask or a miss. Also reject if `dot(−normalize(P),reflectionDirection) > 0`, `reflectionDirection.z < 0`, projected `deltaUV.y > 0`, or projected `deltaDepth < 0`. On a hit, RGB is the scene sample at the hit plus `fAlphaWeight` times the target 3 sample there. The compiled `fAlphaWeight` is 1.
5. Hit alpha is `m × (1−hitDistance/fReflectionMarchingRadius) × (1−min(2×length(hitUV−0.5),1)²)`. Measure UV distance after undoing dynamic-resolution scale.

The ray samples the mask and depth with point clamp, and both scene inputs with bilinear clamp. The projection uses Direct3D clip depth from zero to one after the homogeneous divide, with top-left texture UV. Depth crossing compares sampled hardware depth against ray hardware depth. Keep separate coordinates for mask and depth, scene colour, and target 3. The scaled synthetic hit in §9 illustrates these differences. Each pass's exact scale, clamp order and pixel bounds at active-extent edges remain unverified. Zero projected length and degenerate projections also remain unverified.

The reduced-mask target, active extent, channel reduction, complete sampler state and clear are unverified. A non-retail interim route can disable reduction and use the confirmed full mask.

The reflection helper initializes the filter cache to 1 at `0x15418a1`. A debug command can toggle it. The ordinary enabled route runs horizontal compute effect 108 from target 110 to 111, then vertical effect 109 from 111 to 109. These effects load trailing records 2 and 3 in constructor order. Both helpers bind live depth at `t1`. The packaged kernels read only the colour input at `t0` with point-clamp sampling. The filter-disabled opaque route reads target 110 directly. The Low preset disables the producer and sets the opaque application gate to zero.

The filter applies the same response to RGB and alpha. Each axis uses the centre and symmetric offsets of 2, 4, 6 and 8 output pixels. For tap pixel `p`, sample mip zero with point clamp at `min((p+0.5)×inverseOutputSize,dynamicRangeMax)` componentwise. The horizontal and vertical passes each store RGBA16 float. The derived profile and Example 6 describe the interior impulse. Active extent, launch coverage and size transfer are unverified. Treat 960 and 540 as fixture or trace dimensions pending a unit and dispatch mapping.

A synthetic single-axis interior impulse of 0.625 in red and alpha with a zero background gives stored red and alpha of 0.126464844 at the centre. At distances 2, 4, 6 and 8, the stored responses are 0.111877441, 0.077514648, 0.042022705 and 0.017837524. These values come from applying each decoded tap to the invented input and rounding the product to binary16. Divide the responses by 0.625 to estimate the one-axis weights before storage. The estimate includes quantization. Example 6 gives a second check at unit amplitude.

The first-stage layout puts the shared mask in colour output slot 2 for the material draws that use it. A shader writes the mask only when its output slot has that target bound. Groups 1, 2, 4, 5 and 6 are DistantTree, Grass, Sky, Effect and Lighting. Representative DistantTree and Sky variants write neutral RG and zero blue and alpha. Grass writes packed normal RG and zero blue and alpha. Ordinary Lighting variants write normal RG, zero blue and computed reflectivity in alpha. Other Lighting and Effect variants use slot 2 for colour-like data. Their slot declaration alone does not establish a shared-mask write. Some DistantTree and Grass variants have only a colour output. The water prepass has a separate layout. Keys `0x5c00006d` through `0x5c000070` submit the four two-output water variants with the shared mask in slot 0 and motion in slot 1. Write-mask mode 9 enables blue in slot 0 and RGB in slot 1 (2026-12-02 correction below). Group 8 keys `0x5000–0x5003` supply the two-output variants. The checked water shader keys write zero RG and alpha, and the dot product of two normalized vectors in blue. Water blue at or above 0.00001 supplies eligibility and the up-vector normal to the ray. The opaque composite excludes blue above 0.00001. The exact attachment states for the remaining variants are unverified.

### Water SSR

With water technique bit 2 set, `BSWaterShader::SetupGeometry` binds filtered target 109 at `t10`, raw target 110 at `t11`, and motion target 7 at `t12` (`0x154eb3b–0x154eb9a`). Group 8 colour key `0x75c` samples both reflection textures at the same perturbed, scaled and clamped UV. It interpolates all four channels from raw to filtered by `fWaterSSRBlurAmount`, uploaded to `cb1[12].y`. It then interpolates from cube RGB scaled by `cb1[7].w` to the mixed SSR RGB. Its weight is `saturate(localWaterFactor × waterSSRIntensity × mixedSSR.a)`, using `fWaterSSRIntensity` uploaded to `cb1[12].x`. The checked record takes no motion sample. The mix equation covers this colour key. The full per-material reflection blend remains open. The public render-target enum names target 10 `kWATER_REFLECTIONS`. Target 109's validity with filtering disabled, target 10's connection to this path, the full normal-perturbation inputs and the other variants remain unverified.

When the water resolve byte is clear, the checked water setup draws to target 1. When set, it draws to target 88 and resolves that target after the water range. The resolve's contents and the byte's live value for a given frame remain unverified. [SPEC-2 §4.3](https://github.com/Mudcrab-Team/skyrim_decomp/blob/eb15ecfa087c/findings/spec-hdr-output-retail-facts.md)

### Snow data and scene input

With improved snow enabled, the ordinary first stage clears snow material target 112 to RGBA zero before binding it at colour slot 3. The target format and remaining material coverage are unverified. The snow-capable group 6 variants write two lanes there. The composite consumes red specular luminance and green coverage. For the checked near-object variants, red is the luminance of snow rim plus eligible point-light specular. The directional specular term is excluded. Green is the colour texture alpha. [SPEC-1 §9.4](https://github.com/Mudcrab-Team/skyrim_decomp/blob/eb15ecfa087c/findings/spec-near-lighting-retail-facts.md) SPEC-1 gives the object-snow material technique rule. Apply that rule before using the snow output. `bEnableImprovedSnow` drives composite `cb2[5].w`. The separate SnowSSS helper has an enable state for the scattering draw. The `bEnableSnowMask` setting supplies a per-draw constant at `0x1548d9f`. Its full material scope remains unverified.

The world render fills target 113 from target 1 after raster AO generation. Snow scattering requires both `bEnableImprovedSnow` and the SnowSSS effect object's enable byte. The image-space manager calls the SnowSSS constructor at `0x14f3eb5`. It initializes helper byte `+0x08` to 1 at `0x1544a9b`. The world draw tests it at `0x153a120`. Later writes are unverified. The scatter draw samples camera Z view 50 at `t0`, scene colour at `t1` and the snow mask at `t2`. The effective sampler, blend and write state require confirmation. Otherwise a compute draw copies the scene in groups of 8 by 8 pixels. Target 113 is fixed `R11G11B10_FLOAT` for both routes, including with a 64-bit main HDR target. [Composite target and copy routes](https://github.com/Mudcrab-Team/skyrim_decomp/blob/eb15ecfa087c/findings/live-k-composite-target-retail-facts.md)

SnowSSS uses record 72. It copies scene RGB when snow green is at most 0.00001. For other pixels, sample ten neighbours at signed offsets `±2(j/5)² × strength/Z × (0.078125,0.138890)`, for `j = 1…5`. Apply the scene sampling scale and clamp after adding each offset. Move each neighbour RGB toward the center RGB by `min(abs(Ztap−Z)×depthDiff×0.1,1)`. Let `A₀` be the center RGB and `Aⱼ` be the mean of the two adjusted neighbours at distance `j`.

An interior shader replay measured the centre and five symmetric pair responses. Set UV to (0.5, 0.5), view depth everywhere to 2, strength to 1, snow green to 1 and dark RGB to zero. Use identity scale and interior sampling. For each trial, make only the centre or the selected pair white and keep all other scene samples black. The measured output before storage is:

| White samples | Output RGB |
| --- | --- |
| Centre | (0.756100357, 0.676095545, 0.600957751) |
| Pair 1 | (0.031518143, 0.045062050, 0.030644624) |
| Pair 2 | (0.003053245, 0.005232363, 0.011992076) |
| Pair 3 | (0.000351795, 0.000715941, 0.001988786) |
| Pair 4 | (0.000013598, 0.000045543, 0.000311423) |
| Pair 5 | (0.000000131, 0.000000476, 0.000012138) |

To reconstruct the scatter response `Q`, first derive a response vector for each trial. Let `out` be the measured RGB and `l = dot(out,(0.30,0.59,0.11))`. For the centre trial, the response vector is `out/l − (1−l)` componentwise. For each pair it is `out/sqrt(l)`. These relations follow from the colour shaping below with black or white centre, zero dark colour and unit coverage. Multiply the centre and five pair means by their respective response vectors and sum to obtain `Q`. The measured responses describe the tested interior sample layout. Last digits can differ with precision and arithmetic order.

Let `y = dot(Q,(0.30,0.59,0.11))`, `K = SSScolour.rgb × darkScalar` and `H = max(0, K + y×(center−K))`. The result is `lerp(center, lerp(H,Q,y), snowGreen)`, without clamping either interpolation factor. `darkScalar` is the uploaded dark-intensity multiplier. Its setting object has a bare name and an initial scalar of 0.1. Its INI section and the live mode 2 scatter colour remain unverified.

### Procedural sparkle inputs

The composite reconstructs world position, evaluates 3D simplex noise and uses snow green and the shadow-mask sample from target 18. There is no sparkle texture binding in composite records 49, 51 or 53. The CPU uploads settings for intensity, colour, size, density, distance, specular power and shadow response. The three records use neither the uploaded specular and non-specular intensity lanes `cb2[6].y` and `cb2[7].y` nor the `bUsePrecomputedNoise` lane `cb2[8].z`. When the flag is set, the CPU adds 1 to size and subtracts 0.5 from density.

For an improved-snow pixel with nonzero coverage and sparkles enabled, inverse-project `(2u−1,1−2v,d,1)` through inverse view-projection. Divide by W and add the render origin. Evaluate noise at world position times `0.07×size`. Let `n = (noise+1)/2`. The shader shapes it as `abs(n×saturate(1/n))^specularPower`. This has the same ideal result as `saturate(n)^specularPower` for finite inputs under shader reciprocal and saturation semantics. Use the shader order when comparing floating-point results. Keep the shaped value when it is at least `fSparklesDensity`. Use zero otherwise. Multiply the remaining signal by intensity, `lerp(shadowIntensity,1,shadowMask.r)`, `1−smoothstep(0,1,distance/maxDistance)` and snow green. Distance is the length of reconstructed world position minus the uploaded camera position, in the same units as `maxDistance`. The shadow factor reads target 18 red. The shadow-mask route determines which light owns that lane. The scalar times the sparkle colour gives the RGB addition. The same scalar enters the composite alpha before saturation. The alpha equation is `saturate(Calpha×(1−sparklesOnly) + sparkleScalar)`.

Evaluate 3D simplex noise at the stated world coordinate. Example 5 specifies how the composite uses the supplied noise scalar. Exact noise-field equivalence for an independent implementation is unverified. A non-retail interim implementation can supply its own simplex noise and compare downstream results with the synthetic fixture.

Sparkle colour modes 0 and 1 use helper triplets at offsets `+0x58` and `+0x64`. The constructor at `0x1541e20` initializes both triplets to zero. Later writes remain unverified. Mode 2 reads a live scene triplet whose field identity is unverified. Mode 3 uses `fSnowSparklesColorR`, `fSnowSparklesColorG` and `fSnowSparklesColorB`. Mode 2 is the compiled selection.

## 7. Settings

The table records compiled values and authored preset overrides for the SPEC-5 consumers. A dash means the shipped template has no explicit entry. It leaves the setting to the existing default or other configuration layers. The base `Skyrim_Default.ini` supplies `fDOFMaxDepthParticipation = 10000`. The other named controls have no explicit base entry in the checked templates. The dark-intensity row reports a named object and its initial value. Its bare name does not establish an INI section.

| Setting name. Display unless noted | Compiled | Low | Medium | High | Ultra | Consumer |
| --- | ---: | ---: | ---: | ---: | ---: | --- |
| `fDOFMaxDepthParticipation` | 50000 | — | — | — | — | Camera-Z ceiling. Base template sets 10000 |
| `bSAOEnable` | 1 | 1 | 1 | 1 | 1 | Select composite with AO |
| `bSAOApplyFog` | 1 | — | — | — | — | Cached fog gate |
| `bSAODownscaled` | 0 | — | — | — | — | Half-resolution raster AO and blur |
| `bSAONormalMap` | 1 | — | — | — | — | Copied to its own cache. Both raw variants read the RG normal |
| `bDOFApplyCenterWeight` / `fDOFCenterWeight` | 1 / 0.6 | — | — | — | — | Centre weighting for the first camera-Z reduction with source height ≤16 |
| `fSAORadius` | 250 | — | — | — | — | Camera-space radius in game units |
| `fSAOBias` | 2.5 | — | — | — | — | Camera-space term in tap bias |
| `fSAOIntensity` | 15 | — | — | — | — | Scales the obscurance sum |
| `fSAOExpFactor` | 0.11 | — | — | — | — | AO response exponent control |
| `fSAOValueDiffFactor` | 0.3 | — | — | — | — | History rejection by AO difference |
| `bSAO_CS_Enable` | 0 | — | — | — | — | Later compute path |
| `bSAO_CS_Downscaled` | 0 | — | — | — | — | Compute path resolution |
| `fSAO_CS_Radius` / `fSAO_CS_Bias` / `fSAO_CS_Intensity` | 250 / 2.5 / 10 | — | — | — | — | Separate compute parameters |
| `bScreenSpaceReflectionEnabled` | 1 | 0 | 1 | 1 | 1 | Reflection producer and composite upload |
| `bDownSampleNormalSSR` | 1 | — | — | — | — | Ray input reduction |
| `iReflectionResolutionDivider` | 2 | — | — | — | — | Values above 1 permit reduction when the toggle is set |
| `fReflectionMarchingRadius` / `fReflectionRayThickness` / `fAlphaWeight` | 0.4 / 0.001 / 1 | — | — | — | — | Ray radius, depth thickness and target 3 contribution |
| `fReflectionsIntensityScale` / `fClampScale` | 0.8 / 0.4 | — | — | — | — | Opaque reflection composite |
| `fWaterSSRIntensity` / `fWaterSSRBlurAmount` / `fWaterSSRNormalPerturbationScale` | 1.3 / 0.3 / 0.05 | — | — | — | — | Water reflection shading |
| `bEnableImprovedSnow` (Display) | 1 | 0 | 1 | 1 | 1 | Material technique and composite snow gate |
| `bDeactivateAOOnSnow` | 1 | — | — | — | — | AO override at snow pixels |
| `bEnableSnowMask` | 1 | — | — | — | — | Per-draw snow-mask constant |
| `fSnowSSSStrength` / `fSnowSSSDepthDiff` | 50 / 0.5 | — | — | — | — | Scatter offset and depth rejection |
| `fSnowSSSDarkColorIntensity` (INI section unverified) | 0.1 | — | — | — | — | SnowSSS colour shaping |
| `iSnowSSSCurrentColor` / `fSnowSSSColorR/G/B` | 2 / (0, 0, 0.08) | — | — | — | — | Snow scattering colour selection and custom colour |
| `bToggleSparkles` | 1 | 0 | 1 | 1 | 1 | Sparkle calculation |
| `bSparklesOnly` | 0 | — | — | — | — | Base RGB and alpha suppression |
| `fSparklesSize` / `fSparklesDensity` | 6 / 0.85 | — | — | — | — | Noise coordinate scale and threshold control |
| `fSparklesIntensity` / `fSparklesSpecularPower` | 1 / 2 | — | — | — | — | Sparkle amplitude and response |
| `fSpecularSparklesIntensity` / `fNonSpecularSparklesIntensity` | 1 / 0.4 | — | — | — | — | Uploaded lanes unused by these variants |
| `fSparklesMaxDistance` / `fShadowSparkleIntensity` | 1000 / 0.25 | — | — | — | — | Sparkle distance and shadow controls |
| `bUsePrecomputedNoise` | 0 | — | — | — | — | CPU adjustment of size and density |
| `iSnowSparklesColor` / `fSnowSparklesColorR/G/B` | 2 / (1, 1, 1) | — | — | — | — | Sparkle colour selection and custom colour |

Values marked by a preset column are template entries. A compiled default describes the initial setting value before runtime writes. [Compiled INI default methodology](https://github.com/Mudcrab-Team/skyrim_decomp/blob/eb15ecfa087c/findings/compiled-ini-defaults-retail-facts.md)

## 8. Interfaces to earlier specifications

| Source | Interface retained or extended |
| --- | --- |
| [SPEC-1 §§8 and 9.4](https://github.com/Mudcrab-Team/skyrim_decomp/blob/eb15ecfa087c/findings/spec-near-lighting-retail-facts.md) | Keep the opaque lighting output scale, the separate fog depth conversion, and the near-object snow payload. This specification adds the sources of the composite AO and reflection inputs and the consumers of the snow payload. |
| [SPEC-2 §§2–4, 9 and 14](https://github.com/Mudcrab-Team/skyrim_decomp/blob/eb15ecfa087c/findings/spec-hdr-output-retail-facts.md) | Keep the image-space inputs, dynamic-resolution coordinates, target 113 format, and later water and HDR ordering. The present trace selects the copy class when both effects are off and identifies how water reads the shared SSR producer. |
| [SPEC-3 §§8–9](https://github.com/Mudcrab-Team/skyrim_decomp/blob/eb15ecfa087c/findings/spec-shadows-retail-facts.md) | Shadow target 18 remains separate from the packed normal and SSR targets 4/5. The composite uses the shadow mask's red channel to modulate procedural sparkle. |
| [SPEC-4 §10](https://github.com/Mudcrab-Team/skyrim_decomp/blob/eb15ecfa087c/findings/spec-sky-weather-retail-facts.md) | Keep the stage A clear colour based on the literal scale 0.83332998 and preserve the prepass depth copy. The far-depth raw and blur rules here describe AO storage. Runtime sky coverage in the relevant depth copy remains unverified. |

The four retained Mudcrab copies differ in file digest from the published specifications. Their checked interface claims agree with the cited amendments applied. SPEC-2 §14 C1 identifies slot 34 as the copy class. §5 establishes its both-off use. SPEC-2 §4.3 already records the target 88 branch. SPEC-3 §9 establishes the target 18 binding. §6 adds the sparkle read of its red channel. SPEC-4 §10 and C13 establish the literal clear-colour scale in the SPEC-1 and SPEC-2 amendments. §4 adds the far-AO storage conditions. Live sky coverage remains open. [Frame order L03 and L07](https://github.com/Mudcrab-Team/skyrim_decomp/blob/eb15ecfa087c/findings/hdr-frame-leftovers-retail-facts.md) · [HDR path G01–G02](https://github.com/Mudcrab-Team/skyrim_decomp/blob/eb15ecfa087c/findings/exterior-hdr-path-retail-facts.md) · [Scene source and copy target G03–G04](https://github.com/Mudcrab-Team/skyrim_decomp/blob/eb15ecfa087c/findings/live-k-composite-target-retail-facts.md)

Composite fog retains the scene-property selection and SPEC-1 equations. For hardware depth `d < 0.999999`, let `d′ = 1.01d−0.01` and `z = NF/(F + (N−F)d′)`. For distinct fog endpoints, let `r = 1/(fogFar−fogNear)`. Compute `Fc = min(saturate((z−fogNear)×r)^fogPower, fogMax)`. Interpolate near to far RGB by `Fc` to obtain `Cfc`. Equal endpoints yield zero fog strength. The ordinary image value of the live `k` is approximately 0.8333333. SPEC-1 defines the exterior and interior inputs by field name. [Exterior fog G01–G03 and G07](https://github.com/Mudcrab-Team/skyrim_decomp/blob/eb15ecfa087c/findings/exterior-fog-retail-facts.md) · [Composite haze G04–G05](https://github.com/Mudcrab-Team/skyrim_decomp/blob/eb15ecfa087c/findings/exterior-haze-trace-retail-facts.md) · [Live scale G01–G02](https://github.com/Mudcrab-Team/skyrim_decomp/blob/eb15ecfa087c/findings/live-k-composite-target-retail-facts.md)

## 9. Worked examples

Each input in this section is invented. Values show ideal arithmetic unless the example specifies storage. No scene or plugin data is used.

1. **Camera Z and one AO tap.** Use `N=10`, `F=2000`, `d=0.5`. Camera Z is about 19.9005. For a separate tap test, set `Z=500`, center UV to `(0.5,0.5)`, `R=250`, `B=2.5`, `I=15`, `E=0.11`, `V·V=100`, and `V·normal=4`. Bias is 2.5. If one temporal tap qualifies and the other four contribute zero, then `S/R⁶ ≈ 0.0149266`. The AO before derivatives and history is `0.776101^0.22 ≈ 0.945762`.
2. **History and blur.** Set current and historic AO to 0.6 and 0.8. Set equal depth keys and use the same nonzero vector, for example (0.01, 0), for both motion samples. With `D=0.3`, history weight is 0.94 and the result is 0.788. For a separate blur test, set center AO to 0.6 and the +2 AO to 0.8 with equal keys. Set the other five keys at least 0.0005 away. Ideal arithmetic gives red 0.748652792, and scalar shader replay gives 0.748652756 before storage. A separately supplied decoded key of 1 selects the far branch.
3. **SSR crossing.** Set the ray depths at coarse fractions 4/16 and 5/16 to 0.500 and 0.520. Let sampled depth stay at 0.510 with thickness 0.001. The first coarse crossing is at 5/16. Fine step 8 lands on equality and fails the strict near test. Fine step 9 reaches 0.51125 and fails the strict far test. With these inputs the ray misses. Change thickness to 0.002 and fine step 9 becomes the first hit. These step comparisons use ideal arithmetic. For a separate scaled hit, use identity projection and inverse projection, start UV (0.6, 0.4), radius and thickness 0.4, and sampled depth 0.2 at (0.48, 0.28) and 0.225 elsewhere. Set mask RG to `((2+sqrt(2))/4, 0.5)`, blue to zero and alpha to one. Supply dynamic-resolution vectors `cb12[43]=(0.8,0.7,0.6,0.5)` and `cb12[44]=(0.9,0.85,0.75,0.65)`. Set scene RGB to (0.2, 0.3, 0.4), target 3 RGB to (0.4, 0.6, 0.8) and `fAlphaWeight` to 0.4. At the hit, depth used UV (0.4693934, 0.2707192), scene colour used (0.3379633, 0.1610779), and target 3 used (0.2534725, 0.1150557). Raw output was (0.36, 0.54, 0.72, 0.6172968) before storage.
4. **Composite with retained AO on snow.** Set scene RGB to `(0.4,0.2,0.1)`. Use an eligible reflection mask, reflection RGB `(1,0.25,0)`, and reflection alpha 0.5. Use effective reflection scale 0.64 and clamp scale 0.4. The reflection is clamped to `(0.16,0.08,0)`. Set snow red and green to 0.04 and 0.5. The new RGB is `(0.58,0.30,0.12)`. Disable the AO lift for this test and set AO to 0.75. With `Fc=0.25`, `Cfc=(0.6,0.5,0.4)`, `k=5/6`, and zero sparkle, the output is about `(0.396875,0.244792,0.139583)`.
5. **Sparkle threshold and addition.** Use shaped noise 0.81 from raw noise 0.8 and power 2. With density 0.85 the scalar is zero. Set density to 0.8, shadow red to 0.4, shadow intensity to 0.25, distance ratio to 0.25, coverage to 0.5, and intensity to 1. The scalar is about 0.187945. A colour of `(1,0.8,0.6)` adds approximately `(0.187945,0.150356,0.112767)` before saturation.
6. **Reflection filter impulse.** Put `(1,0,0,1)` in one interior texel and zeros around it. The horizontal center and +2 texels have red and alpha 0.202360 and 0.179044 before storage. The vertical centre red and alpha are 0.040956162 before the vertical store and 0.040954590 after it. The first value includes horizontal binary16 rounding.

## 10. End-to-end chain

1. Draw the depth prepass and first world stage. Preserve the depth copy, stage A scene colour, motion, shared mask, snow material data and separate shadow mask.
2. With SSR enabled, trace against depth and pre-composite scene colour into target 110. Filter through targets 111 and 109 when filtering is enabled.
3. Build camera-Z mips. On the raster AO generation route, draw the selected raw variant and blur across X then Y to target 46 or 47.
4. Fill target 113 by SnowSSS or compute copy. Composite to target 1. When AO and fog are both off, use slot 34 to copy the filled target 113.
5. Draw water and sorted passes in SPEC-2 order. Water uses target 1, or target 88 followed by a resolve when enabled. The later post-processing feeds HDR output.

## 11. Open items and interim implementer choices

The interim choices below describe independent implementation defaults. Retail behavior remains open where stated.

| Item | Open evidence | Interim choice |
| --- | --- | --- |
| O1. AO resources | Inherited normal, motion and depth-conversion sampler state. Pixel-centre and active-edge rules, degenerate inputs and history after reset, skips and resize. | Implement the raster equations at full resolution with the no-temporal variant until the history lifetime is available. Use the 15-tap spatial variant, a centred projection and explicit clamping. |
| O2. Reflection filter | Exact dynamic-resolution edges, dispatch mapping and the filtered target's lifetime when filtering is disabled. | Use the interior impulse with explicit edge clamping. Keep raw and filtered textures live until water finishes. |
| O3. Mask writers | Full attachment, blend and write-mask census. The reduced mask target and its channel, clear and sampling rules are also open. | Define explicit mask writes for confirmed material families. Use zero eligibility for unverified families and disable mask reduction. |
| O4. Water | Target 10 reflection producer and its connection to this path, bit-2 admission across other variants, and the full normal-perturbation inputs. | Use the checked mix as a separate consumer of shared SSR. Use target 1 until the resolve is implemented. |
| O5. Snow scattering | Target 112 format, effective scatter state, later enable-byte writes and terrain and projected-material coverage. | Use the derived scatter response on a confirmed payload, with explicit draw state. Use a scene copy when the effect enable is unavailable. |
| O6. Sparkle colours | Scene field for mode 2, later writers of the mode 0 and 1 triplets, and exact noise-field equivalence. | Use an authored RGB triplet and an independent simplex-noise implementation. |
| O7. Live cases | Sky coverage and filtered AO, menus and nonstandard camera routes, inherited composite blend and caller of the compute apply helper. | Use the four composite choices on ordinary world frames with explicit depth input and replace writes. |

## 12. Corrections and resolved questions

| Earlier source | Change |
| --- | --- |
| [Exterior haze G05](https://github.com/Mudcrab-Team/skyrim_decomp/blob/eb15ecfa087c/findings/exterior-haze-trace-retail-facts.md) | G04 and G05 give the native gates and identify the composite shaders by content. SPEC-5 corrects the record assignments. Records 59 and 61 are raw AO variants. Record 36 is the SSR ray shader. |
| [SPEC-1 §8.3](https://github.com/Mudcrab-Team/skyrim_decomp/blob/eb15ecfa087c/findings/spec-near-lighting-retail-facts.md) and [SPEC-2 §3](https://github.com/Mudcrab-Team/skyrim_decomp/blob/eb15ecfa087c/findings/spec-hdr-output-retail-facts.md) | The record 49 case requires active AO and inactive fog. With both off, the composite uses the copy class in SPEC-2 §14 C1. AO-only applies eligible reflection and snow before multiplying by AO. |
| [Live composite G03](https://github.com/Mudcrab-Team/skyrim_decomp/blob/eb15ecfa087c/findings/live-k-composite-target-retail-facts.md) · [SPEC-1 §8](https://github.com/Mudcrab-Team/skyrim_decomp/blob/eb15ecfa087c/findings/spec-near-lighting-retail-facts.md) | G03–G04 establish target 113's format, source, destination and two fill routes. SPEC-5 adds SnowSSS sampling and colour shaping from the shader trace and synthetic fixtures. |
| [SPEC-3 §9](https://github.com/Mudcrab-Team/skyrim_decomp/blob/eb15ecfa087c/findings/spec-shadows-retail-facts.md) | Composite target 18 red is the sparkle shadow response. This extends the verified binding with a consumer. |
| [SPEC-4 §10](https://github.com/Mudcrab-Team/skyrim_decomp/blob/eb15ecfa087c/findings/spec-sky-weather-retail-facts.md) | Far raw samples write AO 1. The exact-key blur branch requires a decoded key of 1, outside the ordinary encoding range. This establishes an AO storage condition. Live sky coverage and the filtered value remain open. |

## 13. Verification ledger

`A`, `R`, `B2` and `F` refer to the SPEC-5 runs in §2. `H` refers to the independent binary corrections in [Exterior haze](https://github.com/Mudcrab-Team/skyrim_decomp/blob/eb15ecfa087c/findings/exterior-haze-trace-retail-facts.md). `K` refers to the author run in [Live composite](https://github.com/Mudcrab-Team/skyrim_decomp/blob/eb15ecfa087c/findings/live-k-composite-target-retail-facts.md). `S2` and `S3` refer to the relevant earlier traces in [SPEC-2](https://github.com/Mudcrab-Team/skyrim_decomp/blob/eb15ecfa087c/findings/spec-hdr-output-retail-facts.md) and [SPEC-3](https://github.com/Mudcrab-Team/skyrim_decomp/blob/eb15ecfa087c/findings/spec-shadows-retail-facts.md).

| Claim | Mark | Evidence |
| --- | --- | --- |
| L01. Native AO and fog gates, live fog cache and three shader behaviors by content | V2 | A, H, R, B2 |
| L01a. Exact native lookup of the three trailing composite records | V1 | A |
| L02. Composite input 113, output 1, fixed format and two fill routes | V2 | A, K, R, B2 |
| L03. Opaque SSR gate, per-channel clamp and fog-depth bypass | V2 | A, H, R, B2 |
| L04. Improved-snow gate, green-driven AO lift, base suppression and final saturation | V2 | A, R, B2 |
| L05. Composite binds shadow target 18 and sparkle reads its red lane | V2 | A, S3, R, B2 |
| L06. Camera-Z source, conversion, mip layout and corrected reduction | V2 | A, R, B2, F. B2 and F support the corrected native offsets and one-use weighting. |
| L07. Scoped raw spatial tap inputs, 5/15 taps, normal, angles, LOD, rejection and shaping | V2 | A, R, B2 |
| L08. Raw target selection at supplied phase, packing and history reprojection and rejection | V2 | A, R, B2 |
| L09. Blur axes, bilateral rejection, ordinary far encoding and storage | V2 | A, R, B2, F |
| L10. Ordinary-path interior reachability and both-off slot 34 copy | V2 | A, R, B2. S2 corroborates the effect class. |
| L11. SSR gate, reduction predicate, target 110 and opaque filter selection | V2 | A, R, B2, F. B2 and F support the divider correction. |
| L12. Within the checked route, ray eligibility, projection, strict crossing, rejection, colour and alpha | V2 | A, R, B2. B2 and the ray fixture cover the threshold correction. |
| L13. Representative mask outputs and checked first-stage attachments, including water prepass mask blue and motion RGB | V2 | A, B2 for the joins. SPEC-7 rechecked the water write-mask store. Other signatures establish candidate outputs. |
| L14. Water bit-2 resources, checked colour-key reflection reads and target 88 resolve route | V2 | A, R, B2 for the resource path. S2 and F for target selection and resolve. |
| L14a. Full SSR/cube mix equation for the checked water colour key | V1 | B2 |
| L15. Checked near-object snow payload and target 112 attachment | V2 | A, B2. SPEC-1 §9.4 corroborates the payload. |
| L16. SnowSSS inputs, threshold, centre and ten neighbour locations, and colour shaping | V2 | A, R, B2, F. B2 and F confirm the constructor enable byte. |
| L17. Sparkle position, shadow and distance response, unused uploads and CPU colour mode selection | V2 | A, R, B2. B2 and F confirm initialization of the two helper triplets. |
| L18. Compiled defaults and shipped INI overrides, including the corrected sparkle presets and divider | V2 | A, R, B2. B2 and F confirm the divider and bare dark-intensity name and initial value. |
| L19. Ordinary sky enters the far-depth AO path | I | SPEC-4 prepass evidence and §4's AO storage rules. Actual sky depth and filtered AO are unverified. |
| L20. Complete history, sampler, attachment, producer and live frame contracts | U | See §11. |
| L21. Reflection filter effect and package mapping, channel response, sample coordinates and storage | V2 | A, B2. R corroborates the colour-only path. |
| L22. Additional normalized AO, post-store SSR and SnowSSS impulse measurements in §§4 and 6 | V1 | F's synthetic replay and arithmetic derived from the pinned package. |

The ledger has 19 V2 rows, 3 V1 rows and 2 open rows. The open rows comprise one inference and one unverified group. The groups in §11 give the implementation details that remain open.

Public reconstruction interfaces support the effect names and manager slot identities. The shader arithmetic comes from the pinned package. [Image-space manager](https://github.com/Mudcrab-Team/skyrim_decomp/blob/eb15ecfa087c/reconstruction/bsshader/ImageSpaceManager.h) · [Raw AO interface](https://github.com/Mudcrab-Team/skyrim_decomp/blob/eb15ecfa087c/reconstruction/bsshader/BSImagespaceShaderISSAORawAO.h) · [Non-temporal AO interface](https://github.com/Mudcrab-Team/skyrim_decomp/blob/eb15ecfa087c/reconstruction/bsshader/BSImagespaceShaderISSAORawAONoTemporal.h) · [SSR ray interface](https://github.com/Mudcrab-Team/skyrim_decomp/blob/eb15ecfa087c/reconstruction/bsshader/BSImagespaceShaderReflectionsRayTracing.h) · [SnowSSS interface](https://github.com/Mudcrab-Team/skyrim_decomp/blob/eb15ecfa087c/reconstruction/bsshader/BSImagespaceShaderISSnowSSS.h)


## Amendment (2026-12-02, from SPEC-7) — Water prepass write mask

Transfer status: UNREVIEWED. V2 static. Water technique setup writes engine mask 9 for the four prepasses in §6. SPEC-2 §4.1 maps that value to blue in colour slot 0 and RGB in slot 1. The previous §6 and L13 text described an RGB mask for slot 0. Mask 1 applies to the later water colour pass. See [SPEC-7 §4](spec-water-retail-facts.md#4-reflection-surface-inputs-and-lights).
