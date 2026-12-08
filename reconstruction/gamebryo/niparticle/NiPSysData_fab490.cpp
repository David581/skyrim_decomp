// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfab490 NiPSysData::ResolveAddedParticles
// Adapted bodies: none
#include "NiPSysData_fab490.h"

void NiPSysData::ResolveAddedParticles()
{
    std::uint16_t slot = numVertices;
    if (slot < addedParticlesBase) {
        // Dead slots lie between the live particles and the added ones: fill them from the end.
        numVertices = addedParticleCount + addedParticlesBase;
        for (; slot < addedParticlesBase; ++slot) {
            if (numVertices <= addedParticlesBase) {
                break;
            }
            RetireSlot(slot);
        }
        if (slot < addedParticlesBase) {
            numVertices = slot;
        }
    } else {
        numVertices += addedParticleCount;
    }
    addedParticlesBase = numVertices;
    addedParticleCount = 0;
}
