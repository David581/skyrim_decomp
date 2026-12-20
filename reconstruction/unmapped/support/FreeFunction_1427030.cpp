// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1427030 Function1427030
// Adapted bodies: none
#include "FreeFunction_1427030.h"

// guess: allocates a 16-byte block via the global allocator and copies two 64-bit fields from src.
PairBlock1427030* Function1427030(const PairBlock1427030* src)
{
    PairBlock1427030* dst = static_cast<PairBlock1427030*>(gGlobalAllocFn1427030(sizeof(PairBlock1427030)));
    std::uint64_t second = src->second;
    std::uint64_t first = src->first;
    dst->first = first;
    dst->second = second;
    return dst;
}
