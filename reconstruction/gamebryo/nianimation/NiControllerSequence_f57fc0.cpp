// Source exposure: mixed (the pinned image listing; the public Fallout 4 and New Vegas sibling decompilations; community headers; CrashLogger PDB names; run-time type information; symbol names through the included headers).
// Code origin: drafted from the pinned image listing; the cited sibling bodies have the same steps and gave the names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xf57fc0 NiControllerSequence::StartBlend
// Adapted bodies: both forms of NiControllerSequence::StartBlend, from the cited Fallout 4 bodies (CC0-1.0); NiControllerSequence::AttachInterpolators, from the merged NiControllerSequence_f59b40.cpp
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c10000_5_f5.cpp:36
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c10000_5_f2.cpp:100
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nicontrollersequence.cpp:1887
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c10000_7_o2.cpp:349 (AttachInterpolators, through the merged unit)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nicontrollersequence.cpp:231 (AttachInterpolators, through the merged unit)
#include "NiControllerSequence_f57fc0.h"

// Not compared: the image also has this one as a function of its own at 0xf59b40, compared in NiControllerSequence_f59b40.cpp; here it is inlined.
inline void NiControllerSequence::AttachInterpolators(char cDefaultPriority)
{
    for (std::uint32_t i = 0; i < arraySize; ++i) {
        InterpArrayItem& item = interpArray[i];
        if (item.interpolator && item.blendInterp) {
            const std::int32_t priority = item.priority == kNoPriority ? cDefaultPriority : item.priority;
            item.blendIdx = item.blendInterp->AddInterpInfo(item.interpolator, seqWeight, static_cast<std::uint8_t>(priority), 1.0f);
        }
    }
}

// Not compared: inlined into the function below.
// Fails when one of the two still plays or when the other one cannot start.
inline bool NiControllerSequence::StartBlend(NiControllerSequence* pkDestSequence, float fDuration, float fDestFrame, std::int32_t iPriority,
    float fSourceWeight, float fDestWeight, NiControllerSequence* pkTimeSyncSeq)
{
    Deactivate(0.0f, true);
    if (fDuration <= 0.0f) {
        fDuration = kMinDuration;
    }
    if (pkDestSequence->state != AnimState::kInactive || state != AnimState::kInactive) {
        return false;
    }

    partnerSequence = nullptr;
    seqWeight = fSourceWeight;
    AttachInterpolators(static_cast<char>(iPriority));
    SetState(AnimState::kAnimating);
    lastTime = kNoTime;
    lastScaledTime = 0.0f;

    if (!pkDestSequence->Activate(static_cast<std::uint8_t>(iPriority), false, fDestWeight, fDuration, pkTimeSyncSeq, true)) {
        return false;
    }
    Deactivate(fDuration, true);
    destFrame = lastScaledTime / frequency;
    pkDestSequence->destFrame = fDestFrame / pkDestSequence->frequency;
    return true;
}

// Looks up the time of the text key; without the key the other sequence starts at its beginning.
bool NiControllerSequence::StartBlend(NiControllerSequence* pkDestSequence, float fDuration, const char* pcDestTextKey, std::int32_t iPriority,
    float fSourceWeight, float fDestWeight, NiControllerSequence* pkTimeSyncSeq)
{
    float destFrame = 0.0f;
    if (pcDestTextKey) {
        const float keyTime = pkDestSequence->GetKeyTimeAt(BSFixedString129b610(pcDestTextKey));
        if (keyTime != kNoTime) {
            destFrame = keyTime;
        }
    }
    return StartBlend(pkDestSequence, fDuration, destFrame, iPriority, fSourceWeight, fDestWeight, pkTimeSyncSeq);
}
