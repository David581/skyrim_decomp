// Source exposure: mixed (community declarations through the included NiObject header; CrashLogger PDB names; the pinned image listing; the public New Vegas sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; the order of the steps follows the cited New Vegas sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nicontrollersequence.cpp:213
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a20000_o2.cpp:4009
// 0xf57ed0 NiControllerSequence::Deactivate
// Adapted bodies: NiControllerSequence::Deactivate follows the skeleton of the New Vegas sibling at the line above; the ordering of the calls is taken from the pinned listing.
#include "NiControllerSequence_f57ed0.h"

// A time that is not set yet.
constexpr float kNoTime = -3.402823466e+38F;

// Either starts an ease-out (with a transition when asked) or finishes the current animation and detaches its
// interpolators. Returns false only for a sequence that is already inactive.
bool NiControllerSequence::Deactivate(float a_easeOutTime, bool a_transition)
{
    if (state == AnimState::kInactive) {
        return false;
    }
    if (a_easeOutTime > 0.0f) {
        SetState(a_transition ? AnimState::kTransSource : AnimState::kEaseOut);
        endTime = a_easeOutTime;
        startTime = kNoTime;
        return true;
    }
    if (lastTime != kNoTime) {
        offset = weightedLastTime / frequency - lastTime + offset;
    }
    if (state == AnimState::kTransDest && owner) {
        owner->StopTransSourceSequence(0.0f);
    }
    SetState(AnimState::kInactive);
    destFrame = kNoTime;
    partnerSequence = nullptr;
    for (std::uint32_t i = 0; i < arraySize; ++i) {
        InterpArrayItem& item = interpArray[i];
        if (item.blendInterp) {
            item.blendInterp->RemoveInterpInfo(item.blendIdx);
        }
    }
    return true;
}
