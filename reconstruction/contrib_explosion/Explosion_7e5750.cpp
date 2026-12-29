// Source exposure: mixed (community declarations; the pinned image listing; Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed).
// Code origin: adapted from the Fallout 4 decompilation cited below; layouts, offsets, slots and constants from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7e5750 Explosion::Revert
// CI hash: 0x7e5750 ?Revert@Explosion@@QEAAXPEAVBGSLoadFormBuffer@@@Z
// Adapted bodies: Explosion::Revert from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fa0000_c_o2.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fa0000_c_o2.cpp:997
#include "Explosion_7e5750.h"

// Puts the explosion back into the state it had when it was made, before saved data is read into it.
void Explosion::Revert(BGSLoadFormBuffer* a_loadGameBuffer)
{
    const AutoMemContext context(kExplosionContext);
    TESObjectREFR::Revert(a_loadGameBuffer);
    flags = 0;
    actorCause.reset();
    damageMult = 1.0f;
    closestPoint = g_zeroPoint331c458;
    closestPointNormal = g_zeroPoint331c458;
    while (!targetList.IsEmpty()) {
        delete targetList.item;
        targetList.PopFront();
    }
}
