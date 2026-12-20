// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x688470 Actor_688470::GetBribeAmount
// Adapted bodies: none
#include "Actor_688470.h"

#include <cmath>

// Computes the gold bribe amount from actor morality, levels, speechcraft difference, and perk entry point 0x2E.
std::uint32_t Actor_688470::GetBribeAmount()
{
    float moralityMult = g_fBribeMoralityMult;
    float moralMult = actorValueOwner.GetActorValue(3) * moralityMult + 1.0f;
    std::uint16_t playerLevel = PlayerCharacter_688470::singleton->data.objectReference->actorBaseData.GetLevel();
    float npcLevelMult = g_fBribeNPCLevelMult;
    float base = static_cast<float>(data.objectReference->actorBaseData.GetLevel()) * npcLevelMult + static_cast<float>(playerLevel);
    float speechcraftMult = g_fBribeSpeechcraftMult;
    float speechDiff = PlayerCharacter_688470::singleton->actorValueOwner.GetActorValue(0x11) - actorValueOwner.GetActorValue(0x11);
    float amount = powf(base - (speechDiff - g_float1b5bf14) * speechcraftMult, g_fBribeCurve) * (g_fBribeScale * moralMult);
    BGSEntryPoint_688470::HandleEntryPoint(0x2E, PlayerCharacter_688470::singleton, this, &amount);
    return static_cast<std::uint32_t>(amount);
}
