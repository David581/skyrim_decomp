// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1191690 Function1191690
// Adapted bodies: none
#include "FreeFunction_1191690.h"

// guess: aligns address up to alignMask+1, advancing further until any nonzero gap is at least 32 bytes.
std::uintptr_t Function1191690(std::uintptr_t address, std::uintptr_t alignMask)
{
    std::uintptr_t aligned = (address + alignMask) & ~alignMask;
    std::uintptr_t gap = aligned - address;
    while (gap != 0 && gap < 32)
    {
        std::uintptr_t step = alignMask + 1;
        aligned += step;
        gap += step;
    }
    return aligned;
}
