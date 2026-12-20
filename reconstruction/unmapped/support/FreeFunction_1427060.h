// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function1427060: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
struct PairBlock1427060
{
    std::uint64_t first;   // 0x00
    std::uint64_t second;  // 0x08
};

using AllocFn1427060 = void* (*)(std::size_t);
extern AllocFn1427060 gGlobalAllocFn1427060;  // rva: 0x3356368

PairBlock1427060* Function1427060(const PairBlock1427060* src);  // compared: 0x1427060
