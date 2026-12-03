// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x4e25c0 PathingLockData::Function4e25c0
// CI hash: 0x4e25c0 ?Function4e25c0@PathingLockData@@SAIXZ
// Adapted bodies: none
#include "PathingLockData_4e25c0.h"

// Calls the helper with the name text and a false flag, then returns the 32-bit value
// the helper wrote into the local output.
std::uint32_t PathingLockData::Function4e25c0()
{
    std::uint32_t result;
    Function0ce2240(&result, kPathingLockDataName, false);
    return result;
}
