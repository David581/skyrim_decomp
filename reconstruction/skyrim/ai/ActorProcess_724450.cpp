// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// 0x724450 ActorProcess::Function724450
// Adapted bodies: none
#include "ActorProcess_724450.h"

bool ActorProcess::Function724450(Actor* actor)
{
    if (!middleHigh || !middleHigh->rightHand) {
        return false;
    }
    TESObjectWEAP* weapon = middleHigh->rightHand->object;
    if (weapon->weaponFlags & TESObjectWEAP::kAutomaticFlag) {
        if (actor == g_player3230778) {
            const float frameSeconds = g_frameSeconds3275608;
            const float timer = middleHigh->unk2A4;
            middleHigh->unk2A4 = timer - g_vats31a5720->PlayerTimeScale8082d0() * frameSeconds;
        } else if (actor == g_vats31a5720->vatsTarget) {
            const float frameSeconds = g_frameSeconds3275608;
            const float timer = middleHigh->unk2A4;
            middleHigh->unk2A4 = timer - g_vats31a5720->GetGlobalTimeMultiplier() * frameSeconds;
        } else {
            middleHigh->unk2A4 -= g_frameSeconds3275608;
        }
        const float interval = 1.0f / (weapon->rangedData ? weapon->rangedData->unk04 : g_defaultShotRate207b160);
        while (middleHigh->unk2A4 < 0.0f) {
            middleHigh->unk2A4 += interval;
        }
    }
    return false;
}
