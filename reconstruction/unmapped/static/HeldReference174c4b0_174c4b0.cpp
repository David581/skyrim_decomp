// Source exposure: mixed (the pinned image listing; community and sibling declarations through the included headers).
// Code origin: original; one static object for each function
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none.
// g_reference31e0778, g_player3230778, g_reference3255c68: GUESS(low); named after their addresses
// g_reference3244c88: GUESS(low); the name under which another unit of unmapped/static declares this data
// 0x174c4b0 g_reference31e0778 (teardown)
// CI hash: 0x174c4b0 ??__Fg_reference31e0778@@YAXXZ
// 0x17961e0 g_player3230778 (teardown)
// CI hash: 0x17961e0 ??__Fg_player3230778@@YAXXZ
// 0x17a49b0 g_reference3255c68 (teardown)
// CI hash: 0x17a49b0 ??__Fg_reference3255c68@@YAXXZ
// 0x179c9a0 g_reference3244c88 (teardown)
// CI hash: 0x179c9a0 ??__Fg_reference3244c88@@YAXXZ
#include "HeldReference174c4b0_174c4b0.h"

// Counted references released when the process ends.
HeldReference174c4b0 g_reference31e0778;  // 0x31e0778
// NOTE: other units read the pointer of this holder as the player character.
HeldReference174c4b0 g_player3230778;     // 0x3230778
HeldReference174c4b0 g_reference3255c68;  // 0x3255c68
// NOTE: another unit of unmapped/static declares this data as a reference found from a handle.
NiPointer<TESObjectREFR> g_reference3244c88;  // 0x3244c88
