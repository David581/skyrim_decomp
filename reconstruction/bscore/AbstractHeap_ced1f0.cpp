// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0xced1f0 AbstractHeap::GetLargeFreeTreeForSize
// CI hash: 0xced1f0 ?GetLargeFreeTreeForSize@AbstractHeap@@SAI_K@Z
// Adapted bodies: none
#include "AbstractHeap_ced1f0.h"

#include <intrin.h>

// Returns the index of the highest set bit of the size rounded up to 1024-byte units.
// The index is 0 when the rounded value is 0.
std::uint32_t AbstractHeap::GetLargeFreeTreeForSize(std::uint64_t a_size)
{
    unsigned long index = 0;
    // The bit scan writes the position of the highest set bit into index.
    _BitScanReverse64(&index, (a_size + 0x3FF) >> 0xA);
    return index;
}
