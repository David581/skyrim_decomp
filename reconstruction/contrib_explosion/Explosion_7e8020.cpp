// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original; pinned-image observations, community declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Explosion: EXE_RTTI
// Actor, AIProcess, NiPoint3, currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess::KnockExplosion: CRASHLOGGER_PDB(59818@2026.10.24)
// Function7e8020, centre, unk00, unk60, a_power, a_victim, kKnockThreshold: GUESS(low)
// 0x7e8020 Explosion::Function7e8020
// Adapted bodies: none
#include "Explosion_7e8020.h"

void Explosion::Function7e8020(Actor* a_victim, float a_power)
{
    if (a_victim && a_victim->currentProcess && a_power > 0.15f) {
        NiPoint3 origin(centre.x, centre.y, centre.z);
        a_victim->currentProcess->KnockExplosion(a_victim, &origin, 0.0f);
    }
}
