// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Owneree54b0, Functionee54b0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Owneree54b0
{
    std::uint8_t unk00[208];  // 00
    std::int32_t unkD0;       // D0
    std::uint8_t unkD4[4];    // D4
    std::uint64_t* unkD8;     // D8
};

std::uint64_t Functionee54b0(Owneree54b0* a_self, std::uint32_t a_index);  // compared: 0xee54b0
