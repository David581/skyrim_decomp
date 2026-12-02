// Source exposure: mixed (pinned image listing; community headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, from the pinned image listing.
// BSGeometry, BSGeometry::UpdateSelectedDownwardPass, NiUpdateData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiParticleMeshes, Functionf15d40, unk158, updateTime: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../nimain/BSGeometry.h"

class NiParticleMeshes : public BSGeometry
{
public:
    void Functionf15d40(NiUpdateData& a_data, std::uint32_t a_arg2);

    std::uint8_t unk158[0x10];  // 158
    float        updateTime;    // 168
};
static_assert(offsetof(NiParticleMeshes, updateTime) == 0x168, "updateTime offset");
