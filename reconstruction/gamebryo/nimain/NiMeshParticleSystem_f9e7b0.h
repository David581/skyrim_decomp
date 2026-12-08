// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiMeshParticleSystem, NiParticleSystem, NiUpdateData, time, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); stand-ins with only the members the body uses
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00760000_o2.cpp:91255 (GetBit resembles it; found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Functionf9e7b0, Functionf99b20, GetBit, unk00, unk198: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiUpdateData
{
    float time;           // 00
    std::uint32_t flags;  // 04
};

// A by-value bit read of a flag word.
inline bool GetBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

class NiParticleSystem
{
public:
    void Functionf99b20(NiUpdateData& a_data, std::uint32_t a_arg2);

    std::uint8_t unk00[0x198];
};

class NiMeshParticleSystem : public NiParticleSystem
{
public:
    void Functionf9e7b0(NiUpdateData& a_data, std::uint32_t a_arg2);

    float unk198;  // 198
};
static_assert(offsetof(NiMeshParticleSystem, unk198) == 0x198, "NiMeshParticleSystem::unk198 position");
