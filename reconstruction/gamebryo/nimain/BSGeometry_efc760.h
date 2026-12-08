// Source exposure: binary-analysis (the pinned image listing)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSGeometry, NiAVObject: EXE_RTTI
// Functionefc760, Functionee0c90, Functionefc7a0, UpdateContext, IsBitSet, unk00, unkF4, a_context, a_word, a_index: GUESS(low)
#pragma once

#include <cstdint>

struct UpdateContext;

inline bool IsBitSet(std::uint32_t a_word, std::uint32_t a_index)
{
    return ((a_word >> a_index) & 1u) != 0;
}

class NiAVObject
{
public:
    void Functionee0c90(UpdateContext* a_context);

    std::uint8_t  unk00[0xF4];  // 00
    std::uint32_t unkF4;       // F4
};

class BSGeometry : public NiAVObject
{
public:
    void Functionefc760(UpdateContext* a_context);
    void Functionefc7a0(UpdateContext* a_context);
};
