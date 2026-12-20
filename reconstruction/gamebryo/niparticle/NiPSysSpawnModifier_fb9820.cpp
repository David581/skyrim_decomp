// Source exposure: mixed (community declarations, CrashLogger PDB names, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class and member names adapted from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0xfb9820 NiPSysSpawnModifier::Func42_140D20B90
#include "NiPSysSpawnModifier_fb9820.h"

// Checks the particle generation limit and spawn probability, then invokes rand() on a spawn roll.
void NiPSysSpawnModifier::Func42_140D20B90(float, float, std::uint16_t a_oldIndex, NiParticleSystem* a_system)
{
    NiPSysData* data = a_system->particleData;
    if (data->particleInfo[a_oldIndex].unk18 < unk30)
    {
        float roll = static_cast<float>(rand()) * (1.0f / 32767.0f);
        if (!(roll > g_spawnScale20cf0b0 * unk34))
        {
            rand();
        }
    }
}
