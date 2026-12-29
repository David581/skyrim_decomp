// Source exposure: mixed (sibling decompilation code; community declarations; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation cited below; offsets, callees and constants from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7c0430 SpectatorThreatInfo_7c0430::Update
// CI hash: 0x7c0430 ?Update@SpectatorThreatInfo_7c0430@@QEAAXXZ
// Adapted bodies: SpectatorThreatInfo::Update from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_8_o2.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_8_o2.cpp:612
#include "SpectatorThreatInfo_7c0430.h"

// Notes where both fighters are now, and raises the threat to what the weapon of the attacker makes it.
void SpectatorThreatInfo_7c0430::Update()
{
    const ActorPointer_7c0430 sourceActor(source);
    const ActorPointer_7c0430 targetActor(target);

    // NOTE: original stores the old values again when an actor is gone
    lastPerceivedTime = sourceActor ? GetTickCount() : lastPerceivedTime;
    lastSourcePosition = sourceActor ? sourceActor->location : lastSourcePosition;
    lastTargetPosition = targetActor ? targetActor->location : lastTargetPosition;

    TESObjectWEAP* const weapon = sourceActor ? sourceActor->GetWeapon(false) : nullptr;
    THREAT_LEVEL         threat = kNone;
    if (weapon) {
        switch (weapon->Function28c260()) {
        case kMine:
            threat = kHigh;
            radius = fAISpectatorThreatDistMine.GetFloat();
            break;
        case kMelee:
            threat = kLow;
            radius = fAISpectatorThreatDistMelee.GetFloat();
            break;
        case kRanged:
            threat = kMedium;
            radius = fAISpectatorThreatDistRanged.GetFloat();
            break;
        case kExplosive:
        case kExplosive3:
            threat = kHigh;
            radius = fAISpectatorThreatDistExplosion.GetFloat();
            break;
        }
    }
    threatLevel = threatLevel <= threat ? threat : threatLevel;
}
