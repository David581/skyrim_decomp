// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through BSScrapArrayDtor.h).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Function1216bc0, Arrays_1216bc0, Context_1216bc0, unk00, unk04, unk08, unk0C, unk20, arrays, a_context: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../leaves/BSScrapArrayDtor.h"

// Two arrays in scratch storage that are filled together.
struct Arrays_1216bc0
{
    ScrapArr_11d2740 unk00;  // 00
    ScrapArr_1216a90 unk20;  // 20
};
static_assert(offsetof(Arrays_1216bc0, unk20) == 0x20, "Arrays_1216bc0::unk20 offset");

// The working state the function at 0x1213180 keeps in a local.
struct Context_1216bc0
{
    float          unk00;   // 00
    std::uint32_t  unk04;   // 04
    float          unk08;   // 08
    std::uint32_t  unk0C;   // 0C
    Arrays_1216bc0 arrays;  // 10
};
static_assert(offsetof(Context_1216bc0, arrays) == 0x10, "Context_1216bc0::arrays offset");

void Function1216bc0(Context_1216bc0* a_context);  // compared: 0x1216bc0
