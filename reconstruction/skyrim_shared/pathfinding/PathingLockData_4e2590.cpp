// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x4e2590 PathingLockData::Function4e2590
// CI hash: 0x4e2590 ?Function4e2590@PathingLockData@@QEAAIXZ
// Adapted bodies: none
#include "PathingLockData_4e2590.h"

// Calls the helper with the name text and a false flag, then returns the 32-bit value the helper
// wrote into the local output. A member of the object, which it does not otherwise use.
std::uint32_t PathingLockData::Function4e2590()
{
    std::uint32_t result;
    Function0ce2240(&result, kPathingLockDataName, false);
    return result;
}