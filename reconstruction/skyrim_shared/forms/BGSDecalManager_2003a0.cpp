// Source exposure: mixed (community headers; CrashLogger PDB names; sibling sources; the pinned image listing; run-time type information and symbol names through the included headers; names of the 2013 symbol map in included headers).
// Code origin: original reconstruction from the pinned image listing; the array and lock steps come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2003a0 BGSDecalManager::Function2003a0
// Adapted bodies: none
#include "BGSDecalManager_2003a0.h"

// Takes the waiting decals a step further, at most as many steps as the setting allows. A decal that needs an occlusion
// query is queued for one first; it is built once the query has seen something, and dropped otherwise.
// BUG: original does not move on from an empty entry, so that one uses up the remaining steps.
void BGSDecalManager::Function2003a0()
{
    AutoMemContext              context(kDecalMemoryContext);
    BSNonReentrantSpinLockGuard guard(g_decalLock21a3df0);
    if (decals.size() > 0) {
        Renderer_Lock(&g_renderer3331f40);
        BSTArrayIterator<NiPointer<BSTempEffectSimpleDecal>> position = decals.QBegin();
        std::int32_t                                         left = g_maxDecalsPerFrame2079210;
        while (position != decals.QEnd() && left) {
            --left;
            BSTempEffectSimpleDecal* const decal = (*position).get();
            if (decal) {
                switch (decal->state) {
                case kNew:
                    if (decal->unk30) {
                        decal->state = kQueryQueued;
                        unk60.AddFrom(decal);
                    } else {
                        decal->state = kInitialize;
                    }
                    break;
                case kQueryIssued:
                    if (decal->Function4b3b70() != kQueryPending) {
                        if (decal->unk40 > 0) {
                            decal->state = kInitialize;
                            break;
                        }
                        decal->state = kDone;
                    }
                    ++position;
                    break;
                case kInitialize:
                    decal->Initialize();
                    // fall through
                case kFinalize:
                    decal->FinalizeGeometry();
                    // fall through
                case kDone:
                    if (decal->unk55) {
                        ++decalCount;
                    }
                    position = decals.RemoveFast(position, 1);
                    break;
                default:
                    ++position;
                    break;
                }
            }
        }
        Renderer_Unlock(&g_renderer3331f40);
    }
}
