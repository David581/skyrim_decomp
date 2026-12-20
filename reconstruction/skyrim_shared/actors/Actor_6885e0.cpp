// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x6885e0 Actor_6885e0::WillIntimidateSucceed
// Adapted bodies: none
#include "Actor_6885e0.h"

#include <algorithm>
#include <cmath>

// Evaluates whether the player's speechcraft, level, and perks overcome this actor's confidence-scaled level.
bool Actor_6885e0::WillIntimidateSucceed()
{
    float speechDiff = (PlayerCharacter_6885e0::singleton->actorValueOwner.GetActorValue(0x11) - actorValueOwner.GetActorValue(0x11)) * 0.01f;
    speechDiff = std::max(speechDiff, g_float17e2820);

    float score = powf(speechDiff + 1.0f, g_fIntimidateSpeechcraftCurve);
    std::uint16_t playerLevel = PlayerCharacter_6885e0::singleton->data.objectReference->actorBaseData.GetLevel();
    score *= static_cast<float>(playerLevel);
    BGSEntryPoint_6885e0::HandleEntryPoint(0x2B, PlayerCharacter_6885e0::singleton, this, &score);

    float targetLevel = static_cast<float>(data.objectReference->actorBaseData.GetLevel());
    switch (data.objectReference->aiForm.Function1dead0())
    {
    case 0:
        targetLevel *= g_fIntimidateConfidenceMult0;
        break;
    case 1:
        targetLevel *= g_fIntimidateConfidenceMult1;
        break;
    case 2:
        targetLevel *= g_fIntimidateConfidenceMult2;
        break;
    case 3:
        targetLevel *= g_fIntimidateConfidenceMult3;
        break;
    case 4:
        targetLevel *= g_fIntimidateConfidenceMult4;
        break;
    default:
        break;
    }
    return score >= targetLevel;
}
