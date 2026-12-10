// Source exposure: mixed (community headers; CrashLogger PDB names; executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; TESNPC member names from community headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3c61a0 TESNPC::Function3c61a0
// Adapted bodies: none
#include "TESNPC_3c61a0.h"

void TESNPC::Function3c61a0(CreatureSounds* newSounds)
{
    if (ACTOR_BASE_DATA::TestFlagBit(actorBase.actorData.actorBaseFlags, ACTOR_BASE_DATA::kFlagBit8)) {
        if (newSounds) {
            delete sounds.creatureSounds;
            actorBase.SetActorBaseFlag(1u << ACTOR_BASE_DATA::kFlagBit8, false, true);
            sounds.creatureSounds = newSounds;
        }
    } else {
        sounds.creatureSounds = newSounds;
    }
}
