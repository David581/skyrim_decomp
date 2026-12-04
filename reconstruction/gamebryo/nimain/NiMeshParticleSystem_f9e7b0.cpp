// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf9e7b0 NiMeshParticleSystem::Functionf9e7b0
// Adapted bodies: none known; the origin check reports GetBit (header) as similar to the sibling body cited there; written from the pinned image listing
#include "NiMeshParticleSystem_f9e7b0.h"

void NiMeshParticleSystem::Functionf9e7b0(NiUpdateData& a_data, std::uint32_t a_arg2)
{
    if (GetBit(a_data.flags, 1)) {
        a_data.flags |= 0x100;
    } else {
        NiParticleSystem::Functionf99b20(a_data, a_arg2);
        unk198 = a_data.time;
    }
}
