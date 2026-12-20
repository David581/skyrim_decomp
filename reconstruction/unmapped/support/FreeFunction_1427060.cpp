// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1427060 Function1427060
// Adapted bodies: none
#include "FreeFunction_1427060.h"

// guess: allocates a 16-byte block via the global allocator and copies two 64-bit fields from src.
PairBlock1427060* Function1427060(const PairBlock1427060* src)
{
    PairBlock1427060* dst = static_cast<PairBlock1427060*>(gGlobalAllocFn1427060(sizeof(PairBlock1427060)));
    std::uint64_t second = src->second;
    std::uint64_t first = src->first;
    dst->first = first;
    dst->second = second;
    return dst;
}
