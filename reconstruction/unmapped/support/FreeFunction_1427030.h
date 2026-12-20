// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function1427030: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
struct PairBlock1427030
{
    std::uint64_t first;   // 0x00
    std::uint64_t second;  // 0x08
};

using AllocFn1427030 = void* (*)(std::size_t);
extern AllocFn1427030 gGlobalAllocFn1427030;  // rva: 0x3356368

PairBlock1427030* Function1427030(const PairBlock1427030* src);  // compared: 0x1427030
