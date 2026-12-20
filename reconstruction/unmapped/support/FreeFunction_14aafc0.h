// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Header14aafc0, Target14aafc0, Function14aafc0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Header14aafc0
{
    void* unk00;  // 00
    void* unk08;  // 08
};
static_assert(offsetof(Header14aafc0, unk00) == 0x00, "Header14aafc0::unk00 offset");
static_assert(offsetof(Header14aafc0, unk08) == 0x08, "Header14aafc0::unk08 offset");

struct Target14aafc0
{
    Header14aafc0 unk00;  // 00
    std::uint32_t unk10;  // 10
};
static_assert(offsetof(Target14aafc0, unk00) == 0x00, "Target14aafc0::unk00 offset");
static_assert(offsetof(Target14aafc0, unk10) == 0x10, "Target14aafc0::unk10 offset");

Target14aafc0* Function14aafc0(Target14aafc0* a_self, std::uint32_t a_value);  // compared: 0x14aafc0
