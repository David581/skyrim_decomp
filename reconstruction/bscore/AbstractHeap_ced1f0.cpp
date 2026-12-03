// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0xced1f0 AbstractHeap::GetLargeFreeTreeForSize
// CI hash: 0xced1f0 ?GetLargeFreeTreeForSize@AbstractHeap@@SAK_K@Z
// Adapted bodies: none
#include "AbstractHeap_ced1f0.h"

#include <intrin.h>

// Returns the index of the highest set bit of the size rounded up to 1024-byte units, which
// picks the free tree for that size class. Callers pass sizes that round to at least one unit;
// for a size that rounds to zero the index is undefined, as the bit scan leaves it. The return
// type is the bit scan's own index type, unsigned long.
unsigned long AbstractHeap::GetLargeFreeTreeForSize(std::uint64_t a_size)
{
    unsigned long index = 0;
    // The size class is the highest set bit of the unit count.
    _BitScanReverse64(&index, (a_size + 0x3FF) >> 0xA);
    return index;
}
