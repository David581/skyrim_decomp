// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Entry14a2380, Function14a2380: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#pragma pack(push, 4)

struct Entry14a2380
{
    std::uint32_t unk00;        // 00
    union
    {
        void* unk04;            // 04
        std::uint32_t unk04lo;  // 04
    };
};

#pragma pack(pop)

Entry14a2380* Function14a2380(Entry14a2380* a_entry, std::uint32_t a_value);  // compared: 0x14a2380
