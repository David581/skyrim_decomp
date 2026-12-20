// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Target86fae0, Function86fae0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Target86fae0
{
    unsigned char unk00[32];  // 00
    std::uint32_t unk20;        // 20
};

std::uint32_t Function86fae0(const void* a_owner, const Target86fae0* a_table, std::uint32_t a_index);  // compared: 0x86fae0
