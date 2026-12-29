// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names through the merged handle header; the pinned image listing; a similar sibling body, momusdigital/fnv_decomp, found by the origin check).
// Code origin: written from the pinned image listing, after the merged twin 0x29e620 (reconstruction/unmapped/support/Obj29e620.cpp).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x25be70 BGSAddonNodeSoundHandleExtra::~BGSAddonNodeSoundHandleExtra
// CI hash: 0x25be70 ??1BGSAddonNodeSoundHandleExtra@@UEAA@XZ
// Adapted bodies: the compared body, from its twin 0x29e620 (reconstruction/unmapped/support/Obj29e620.cpp)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgsaddonnode.cpp:355 (similar body: BGSAddonNodeSoundHandleExtra::~BGSAddonNodeSoundHandleExtra)
#include "BGSAddonNodeSoundHandleExtra_25be70.h"

// Lets go of the sound before the extra-data base is destroyed.
BGSAddonNodeSoundHandleExtra::~BGSAddonNodeSoundHandleExtra()
{
    soundHandle.Stop();
}
