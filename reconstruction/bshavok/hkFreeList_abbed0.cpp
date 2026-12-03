// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xabbed0 hkFreeList::bestBlockSize
// CI hash: 0xabbed0 ?bestBlockSize@hkFreeList@@SA_K_K0@Z
// Adapted bodies: none
#include "hkFreeList_abbed0.h"

// Returns a_base + 0x20 when a_size is at most 0x10; otherwise returns a_base + a_size + 0x10.
std::uint64_t hkFreeList::bestBlockSize(std::uint64_t a_base, std::uint64_t a_size)
{
    if (a_size <= 0x10) {
        return a_base + 0x20;
    }
    return a_size + 0x10 + a_base;
}
