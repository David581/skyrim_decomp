// Source exposure: mixed (pinned image listing; community headers).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSGeometry, NiUpdateData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiParticleMeshes, Functionf15d20, unk158, unk160, updateTime, updateDirty: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../nimain/BSGeometry.h"

class NiParticleMeshes : public BSGeometry
{
public:
    void Functionf15d20(NiUpdateData& a_data, std::uint32_t a_arg2);

    std::uint64_t unk158;       // 158
    std::uint64_t unk160;       // 160
    float         updateTime;   // 168
    bool          updateDirty;  // 16C
};
static_assert(offsetof(NiParticleMeshes, updateTime) == 0x168, "NiParticleMeshes::updateTime offset");
static_assert(offsetof(NiParticleMeshes, updateDirty) == 0x16C, "NiParticleMeshes::updateDirty offset");
