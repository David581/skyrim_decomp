// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function1427000: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
struct PairBlock1427000
{
    std::uint64_t first;   // 0x00
    std::uint64_t second;  // 0x08
};

using AllocFn1427000 = void* (*)(std::size_t);
extern AllocFn1427000 gGlobalAllocFn1427000;  // rva: 0x3356368

PairBlock1427000* Function1427000(const PairBlock1427000* src);  // compared: 0x1427000
