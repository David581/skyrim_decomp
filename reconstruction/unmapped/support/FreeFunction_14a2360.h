// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Entry14a2360, Function14a2360: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#pragma pack(push, 4)

struct Entry14a2360
{
    std::uint32_t unk00;        // 00
    union
    {
        void* unk04;            // 04
        std::uint32_t unk04lo;  // 04
    };
};

#pragma pack(pop)

Entry14a2360* Function14a2360(Entry14a2360* a_entry, std::uint32_t a_value);  // compared: 0x14a2360
