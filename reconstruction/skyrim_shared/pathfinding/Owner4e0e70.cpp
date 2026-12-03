// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x4e25c0 (skyrim_shared/pathfinding/PathingLockData_4e25c0): source copied, names replaced by placeholders.
// 0x4e0e70 Owner4e0e70::Function4e0e70
// CI hash: 0x4e0e70 ?Function4e0e70@Owner4e0e70@@SAIXZ
#include "Owner4e0e70.h"

// Calls the helper with the name text and a false flag, then returns the 32-bit value
// the helper wrote into the local output.
std::uint32_t Owner4e0e70::Function4e0e70()
{
    std::uint32_t result;
    Function0ce2240(&result, kPathingLockDataName, false);
    return result;
}
