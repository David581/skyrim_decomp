// Source exposure: mixed (community headers; CrashLogger PDB names; the public New Vegas and Fallout 4 sibling decompilations; the pinned image listing; run-time type information).
// Code origin: written from the pinned image listing with the cited sibling body at hand; the image also hands the item priorities to the blend interpolators here.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf58370 NiControllerSequence::CrossFadeTo
// Adapted bodies: NiControllerSequence::CrossFadeTo (momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nicontrollersequence.cpp:1272, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nicontrollersequence.cpp:1272
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c20000_a_o2.cpp:273 (the name NiBlendInterpolator::AddInterpInfo)
#include "NiControllerSequence_f58370.h"

// Lets this sequence play on while the other one takes over from it. Returns false when this one cannot start again or
// the other one already plays.
bool NiControllerSequence::CrossFadeTo(NiControllerSequence* a_dest, float a_duration, std::int32_t a_priority, float a_sourceWeight, float a_destWeight)
{
    Deactivate(0.0f, true);
    if (Activate(static_cast<std::uint8_t>(a_priority), false, a_sourceWeight, a_duration, a_dest, true) && a_dest->state == AnimState::kInactive) {
        a_dest->seqWeight = a_destWeight;
        a_dest->partnerSequence = nullptr;
        for (std::uint32_t i = 0; i < a_dest->arraySize; ++i) {
            InterpArrayItem& item = a_dest->interpArray[i];
            if (item.interpolator && item.blendInterp) {
                const std::uint8_t priority = item.priority == kNoPriority ? static_cast<std::uint8_t>(a_priority) : item.priority;
                item.blendIdx = item.blendInterp->AddInterpInfo(item.interpolator, a_dest->seqWeight, priority, 1.0f);
            }
        }
        if (a_duration > 0.0f) {
            a_dest->SetState(AnimState::kTransDest);
            a_dest->endTime = a_duration;
            a_dest->startTime = kNoTime;
        } else {
            a_dest->SetState(AnimState::kAnimating);
        }
        a_dest->offset = kNoTime;
        a_dest->lastTime = kNoTime;
        a_dest->lastScaledTime = 0.0f;
        SetState(AnimState::kMorphSource);
        return true;
    }
    return false;
}
