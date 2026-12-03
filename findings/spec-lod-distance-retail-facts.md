Transfer status: UNREVIEWED

# Distance and LOD in Skyrim Special Edition (SPEC-8)

Target: `sse-steam-1-7-104`. The executable and shader package SHA-256 values were independently measured for finalization. The executable agrees with [the build pin](../builds/target.json). The package digest is `72cfc73eb0938d5949f0b3a8683722a33b671a34b41b750ba138de8d154c5fbc`.

Human operator: Taylor. Date: 2026-12-02. Three Gemini 4 Hydrogen runs drafted the findings. Three separate Gemini 4 Neon runs reviewed the drafts. Codex `gpt-6.2-sol` reconciled the corrections and checked the load-bearing paths. The draft review counts were 33 confirmed, 61 corrected and 4 unverified across 98 checked claims. Those counts refer to draft claims.

Source exposure: mixed static binary and shader analysis, shipped settings and archive structure, public CrashLogger layout metadata (59818, version 2026.10.24), and repository findings at `54c36f679f69`. Method: trace setting and flag producers to native consumers, inspect shader behavior, and count records in the installed archives. Limitations: no game session or GPU capture. Intended recipients are the Skyrim Research maintainers for boundary review and, if approved, Mudcrab LOD implementers. Transfer approval is pending under [the research boundary](../docs/clean-room.md).

V2 means the finalizer independently corroborated the stated static behavior or count. V1 means the stated static result rests on prior checking. Inferred describes a consequence of the static evidence. Unverified and needs capture identify open questions. Confidence applies to the behavior stated in each row.

## Mudcrab #1031 · Visible When Distant

| Answer | Confidence | Evidence state |
|---|---|---|
| The placed or base reference flag participates in distant 3D lifecycle, including selected fade, visibility and queue decisions. A separate terrain-node flag derives from overlap with the large-reference grid and can force the block to level 4. | High | V2 static for the two flags and the checked fade, visibility and queue paths. Needs capture for same-frame visibility. |

Keep record eligibility separate from block splitting. Selected exterior queues track qualifying distant references until their queued work finishes or is canceled. Some reference types and base flags bypass that count. The large-reference promotion list supplies a separate membership test. [Placed LOD statics](placed-lod-statics-retail-facts.md) and [large references](large-references-retail-facts.md).

## Mudcrab #1030 · Is Full LOD

| Answer | Confidence | Evidence state |
|---|---|---|
| Eligible exterior references move from persistent storage into the active worldspace's sky cell. They stay admitted across the worldspace, subject to normal reference eligibility. The 40,960-unit processing radius applies to actors. The visual fade uses separate settings. | High for residency and actor gate. Medium for visual results. | V2 static for post-load transfer, the actor gate and fade settings. V1 static for the initial registration route and scope of the segment filter. Needs capture for live fade and visibility. |

The flag excludes lights and actors. The registration path admits eligible references to persistent storage. Post-load finalization moves eligible references with no parent cell to the sky cell. Ordinary exterior cell loads leave them there. Worldspace exit can return them to persistent storage. Eligibility and 3D creation still depend on reference state, including disabled or deleted references. Visibility and residency have separate lifecycles. Under the checked settings, qualifying models fade visually from 90,000 to 150,000 world units. Implement worldspace-scoped admission and keep that visual fade separate. The object LOD segment filter works at cell granularity. The traced filter has no per-reference Is Full LOD suppression. An additional per-reference suppression rule would be an interim Mudcrab choice. [Object LOD segment filter](object-lod-segments-retail-facts.md).

## Mudcrab #913 · Large-reference precedence and handover

| Answer | Confidence | Evidence state |
|---|---|---|
| Large-reference lists merge by cell. A qualifying placed-reference override from a non-master can remove promotion eligibility while retaining general membership. The default ordinary and large-reference hide delay is 1,200 engine milliseconds. | High for the native paths. Medium for attachment and release timing visible in a frame. | V2 static for override, deadlines and loading bypass. V1 static for full importer precedence. Needs capture for pause and frame timing. |

Load-order import adds nonduplicate reference IDs to the applicable cell lists. A new bucket adds a placement lookup entry when the placement and header keys differ. An existing bucket can also replace an already mapped different key with the header key. The native post-load path can remove a size-eligible override that wins from a non-master file from the filtered and general lists. It can reinsert a surviving reference into the general list and update the placement lookup. This path leaves the filtered promotion list without that reference.

Exterior grid loading promotes eligible cells. Promotion can start immediately or finish through an asynchronous task. The completion path can move the reference to the sky cell. The prefetch transition incrementally demotes out-of-range cells, one per capped call under the default setting. A demotion can detach 3D even when another claim keeps the reference persistent. Treat queueing, completed 3D attachment, segment suppression, 3D detachment and final reclamation as separate events.

The executable contains a 2.0-second initializer. Startup loads INI settings before the terrain and reference system constructor copies `fFadeInTime:LOD` into the effective timer. The unmodified default is 1.2 seconds. The checked native code has one direct write to the effective value. Five deadline sites use it in milliseconds. Three interpolation sites use it in seconds. A further reader copies it into fade parameters. The INI collection can change the source setting. The checked paths show the effective value is sampled at system construction. The effect of a live reload on the effective value is unverified. An indirect writer outside the audited direct references remains unverified.

Arm the ordinary deadline when the cell starts with zero tracked work or its tracked count reaches zero. The large-reference path maintains a separate per-cell deadline. Pending work keeps the relevant deadline at its sentinel value. The ordinary and large-reference deadline comparisons require the unsigned engine clock to exceed the deadline. Check the deadline at the next eligible filter evaluation. The loading-menu interval can bypass the ordinary deadline. Closing the loading menu refreshes terrain and clears ordinary timers. The large-reference deadline keeps its own test. A fixed clock that ignores engine pause is an interim Mudcrab choice. [Dated correction to large-reference finding G04](large-references-retail-facts.md#g04-bto-marker-cell-predicates-and-refresh).

## Mudcrab #939 · Near-terrain seam colour

| Answer | Confidence | Evidence state |
|---|---|---|
| Technique 19 enables the distant-colour blend in the checked setup. The covering terrain LOD diffuse texture supplies slot 13. Slot 15 land noise wraps with bilinear sampling at the top mip. Near highlight variants run a second fog-and-clamp stage. | High for the static binds and shader split. Low for live seam appearance. | V2 static for the native producer, sampler setup and shader variant counts. V1 for shader arithmetic. Needs capture for the active seam draw. |

The existing blend-enable byte starts enabled and has two direct readers in the checked image. Technique selection and the interpolated vertex blend weight still control the actual blend on a given sample. The material queries the loaded LOD block covering the near cell center. Near-grid splitting can reduce that block to width 4. Setup primes slot 13 with a 16× anisotropic filter. The material sets clamp addressing when it binds a valid texture. A null texture pointer leaves the resource view unchanged. Techniques 19 and 18 prime slot 15 with wrap and bilinear sampling at the top mip. Material setup can supply the address mode, whose constructor default is wrap.

Thirty near highlight pixel variants use two stages. Clamp lit diffuse before adding the highlight. Apply the second fog-and-clamp stage to the combined result. Six other near variants and four terrain LOD variants use one stage. Check the active technique, resource views, sampler states and interpolated weight in a paired seam capture. Using the traced setup state when the live state is unknown is an interim Mudcrab choice. [Terrain LOD versus near](terrain-lod-vs-near-retail-facts.md) and [terrain block edges](terrain-block-edges-retail-facts.md).

## Mudcrab #946 · Object LOD brightness

| Answer | Confidence | Evidence state |
|---|---|---|
| Image space initializes SunlightScale to 1.8. Weather, cell or worldspace blending, overrides and image-space modifiers can change the active value. Object LOD uses sun, directional ambient and shared fog. Material alpha and node fade affect pass selection. | High for initialization and static inputs. Low for the observed noon brightness difference. | V2 static for the initializer and native input paths. V1 for the scoped ambient and shader arithmetic. Unverified for the additive terms on the live pass. Needs capture for the noon draw. |

The weather day-part blend and the two-source cell or worldspace blend are distinct operations. The active image-space data accounts for a selected override and weighted modifiers. Its SunlightScale multiplies sunlight diffuse colour and fade. Weather directional ambient and the sunlight colour input are distinct from generic light ambient. The published ambient baseline found no direct writes in the checked static window. An indirect writer outside that scope is unverified.

At unit fade the checked object LOD cutout uses an alpha-reference byte of 128. Material alpha multiplied by node fade supplies property alpha. A pass can substitute unit node fade or apply an additional transition fade. Threshold upload depends on alpha-test enable. Property alpha below one can switch to a blended pass. Use the initializer for absent image-space data. Holding it fixed when active values are unavailable is an interim Mudcrab choice. Capture the active image space, shader key, constants, fade and pre-tonemap colour to explain the noon difference. [Object LOD ambient and sun](object-lod-ambient-sun-retail-facts.md) and [object LOD frame flags](object-lod-frame-flags-retail-facts.md).

## Mudcrab #983 · Atlas lookup, fallback and object detail

| Answer | Confidence | Evidence state |
|---|---|---|
| Use the serialized normal-atlas path from the BTO material. A failed lookup that returns no texture uses a shared flat normal. Projected snow and ash have a separate path from the world-map overlay. Ordinary point-light fallback skips the LOD root. | High for the native branches. Medium for a named atlas binding on a particular live load. | V2 static for the loader, fallback and map toggle. V1 for the scoped point-light and projected detail rules. Inferred for live joined-name resolution. Needs capture for missing-file and point-light behavior. |

The dotted atlas preloader makes separate lookups. Load the joined spelling when the material provides it. On a failed non-cubemap lookup that produces no texture, the renderer returns a shared initialized 16 by 16 RGBA8 texture with texel value (128, 128, 255, 255). The object normal decode reads this as an approximately flat tangent normal. The disk loader's behavior for a particular absent DDS, including a pending texture object, needs capture. Use the flat normal after a definite failure. Retaining the previous material while a request remains pending is an interim Mudcrab choice.

Selected shape names can enable projected snow or ash when bound to the corresponding projected material. The number of shipped shapes that use those names is unverified. The world-map overlay uses property bit 55. Map entry sets it for eligible draws when both overlay textures load. Map exit and the traced terrain refresh clear it. Keep that overlay off in ordinary exterior play. The examined lighting feeder supports up to seven point lights. The general fallback walk skips the object LOD root. Explicit targets and indirect light admission remain open. Keeping points off until a draw proves admission is an interim Mudcrab choice. [Object LOD normal atlas](object-lod-normal-atlas-retail-facts.md) and [terrain seam keys](terrain-seam-keys-retail-facts.md).

## Mudcrab #911 · Object LOD culling

| Answer | Confidence | Evidence state |
|---|---|---|
| In the checked exterior Stage 1 path, the stock one-sided, alpha-tested, unit-fade object LOD pass selects back-face culling. | High for the static path. Medium for its selection on a particular frame. | V2 static for grouped dispatch and cull mapping. Needs capture for the live rasterizer and group state. |

The pass routes through category 7 and group 1. The batched path uses bucket 1. A group flag can select an unbatched material-driven draw. Both paths select back-face culling under the checked stock flags. Apply this cull state to the specified pass. Capture the actual rasterizer descriptor, stage flags, depth phase and group flag before generalizing to other passes. Applying the same mode to a pass with unknown flags is an interim Mudcrab choice. [Object LOD](object-lod-retail-facts.md).

## Mudcrab #917 · Terrain fallback, water and distant blocks

| Answer | Confidence | Evidence state |
|---|---|---|
| Terrain can use the shared default for both colour and normal when the loaders return no texture. Width-4 terrain water uses per-cell index ranges. Coarser water uses whole shapes. Level-32 terrain is active beyond its split radius. The near-overlap land drop is in model space, so block width scales the world-space drop. | High for the static paths and archive counts. Medium for a particular live bind or draw. | V2 static. Needs capture for live fallback, overlap draws and water visibility. See the [2026-12-02 amendment](#2026-12-02-amendment-for-terrain-lod-lowering-and-depth). |

The same initialized texture described in #983 appears lavender when sampled as terrain colour. Its channels decode as an approximately up-facing terrain normal when sampled as a normal. A failed texture lookup does not exclude the land block from submission. A live missing-asset check must establish the resource returned and whether the block draws.

A census parsed 9,791 BTRs across 93 installed archives. It found 6,208 water shapes. The loader configures water properties at attachment and registers water when enabled. Of 4,509 width-4 shapes, 4,508 contain 16 range slots and one contains 14. There were 62,200 nonempty slots and 9,942 empty slots. The parser reads the auxiliary index count before the range count and checks each range list against its triangle count. The width-4 water filter can suppress an overlapping cell range when its full-detail cell is attached or attaching. Coarser shapes pass through the whole-shape path. The census found 1,240 width-8 shapes, 351 width-16 shapes and 108 width-32 shapes. The water shader uses its own depth adjustment and has no land lowering. A live capture must establish whether the whole-list override is active. Choosing whole-shape submission when segment data is unavailable is an interim Mudcrab choice.

At a split multiplier of 1.5, the level-32 split threshold is about 139,023 units from the block center, subject to coverage and traversal state. Ordinary terrain traversal has no separate maximum-distance setting. Levels can extend to the camera frustum. Lower land vertices only inside the active near-grid coverage rectangle. Leave distant level-32 land and water at their respective traced heights outside that condition. [Terrain block edges](terrain-block-edges-retail-facts.md) and [placed LOD statics](placed-lod-statics-retail-facts.md).

### 2026-12-02 amendment for terrain LOD lowering and depth

**V2 static, high confidence.** Codex (gpt-6.2-sol) and Claude Sonnet 5.5 independently read the pinned shaders and traced the native matrix setup. The installed land meshes and the world transform upload establish the width scale on the ordinary draw path.

All four Lighting land LOD vertex permutations test the original vertex's render-relative world XY against the near-overlap rectangle. The vertex must be strictly inside on both axes. The shader subtracts `230 + transformedZ / 1e9` from model Z before the world transform. Here `transformedZ` is the original vertex's render-relative world Z. The draw's uniform world scale equals its block width in cells. The world-space drop is width times the full expression. The 230 term gives **920, 1,840, 3,680 and 7,360 world units** for widths **4, 8, 16 and 32**, respectively, when the block draws and the vertex passes the test.

All four Lighting land LOD vertex records and all 2,172 checked Water vertex records add a positive bias to pre-divide clip Z above 70,000. The bias leaves clip W unchanged and has no shape-scale multiplier. Water applies only the clip-Z bias. The ordinary retail projection uses forward-Z, so the positive bias increases projected depth. See [the projection finding](object-lod-frame-flags-retail-facts.md#g07-projection-depth-convention-and-sources-of-n-and-f).

**Needs capture.** Verify the live shader keys and constants and which block widths draw in the overlap during grid changes and handover. Capture draw order, depth and stencil state, and surviving pixels.

## Mudcrab #957 · Far plane and fog

| Answer | Confidence | Evidence state |
|---|---|---|
| Ordinary exterior play with a terrain LOD root selects a 353,840-unit far plane and a default 15-unit near plane. Object and tree LOD have their own distance gates. The 163,840-unit fog endpoint limit belongs to the interior/template path. | High | V2 static for the ordinary camera branch, separate map override, and exterior weather fog branch. |

With a terrain LOD root and no camera override, the ordinary exterior camera uses 353,840 directly. The camera uses a separate scaled setting path for a world without a terrain LOD root. The map menu has its own temporary override. Terrain block selection uses split distance. The traced object and tree paths apply separate caps, with 250,000 and 75,000 units respectively under the checked settings. The 375,000-unit value is a Mudcrab calculation and supplies no retail terrain cutoff.

Exterior weather supplies blended fog endpoints. The interior/template endpoint check does not apply to that exterior branch. With the normal exterior terrain gate set, the fog path skips its scene-far endpoint override. Keep ordinary exterior camera clipping, terrain splitting, and weather fog separate. [Exterior fog](exterior-fog-retail-facts.md).

## Mudcrab #958 · Tree and non-tree mesh LOD at Ultra

| Answer | Confidence | Evidence state |
|---|---|---|
| The sampled tree meshes retain their two switch distances at Ultra. Non-tree meshes use the Ultra distances and select the full cumulative range within ordinary view. | High for the static selector and census. Medium for transition timing on a particular draw. | V2 static for the tree test, thresholds, mesh classes and aggregate counts. V1 for the checked transition routing. Needs capture for transition timing. |

The selector uses tree distances only when both the tree node type and tree fade category qualify. The two checked tree distances are 2,844 and 2,048 units before any bounds scaling. Ultra sets both non-tree distances to 999,999 units. The selector can scale the thresholds by bounds. It chooses the smallest cumulative range past the farther threshold, the full cumulative range at or inside the nearer threshold, and the middle range between them. At coincident thresholds the middle interval is empty. A steady draw uses the prefix of the index list. A transition pass can draw one partition using the preceding partitions to compute the offset.

The check enumerated 25,433 NIF members from 93 installed archives, used a type-name prefilter, then parsed the block type tables for candidate files. It counted 38 NIFs with `BSLODTriShape`, 15 with tree roots and 23 with non-tree roots. It found zero NIFs with the distinct `BSMeshLODTriShape` class. The counts describe the installed archive set. Keep tree threshold switching available at Ultra, and preserve the cumulative range even when an early partition is empty. Live transition timing remains unverified. Holding the selected range steady until the next threshold crossing is an interim Mudcrab choice if transition state is unavailable. [Tree LOD drawing](tree-lod-drawing-retail-facts.md).
