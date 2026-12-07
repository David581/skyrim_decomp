// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// TESObjectREFR, RefrSubobject98, RefrMemoryScope, Function290f20, Apply2951b0, unk00, unk98, previous, g_memoryContext_tls_0x768: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;

struct RefrSubobject98
{
    void Apply2951b0(const std::uint32_t* value);

    std::uint64_t unk00;
};

class TESObjectREFR
{
public:
    void Function290f20(std::uint32_t value);

    std::uint8_t unk00[0x98];
    RefrSubobject98 unk98;
};
static_assert(offsetof(TESObjectREFR, unk98) == 0x98, "unk98 sits at 0x98");
