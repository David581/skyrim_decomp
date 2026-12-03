// Source exposure: mixed (the pinned image listing; the executable's RTTI).
// Code origin: original, from the pinned image listing.
// 0x4e2590 PathingLockData::Function4e2590
// CI hash: 0x4e2590 ?Function4e2590@PathingLockData@@UEAAIXZ
// Adapted bodies: none
#include "PathingLockData_4e2590.h"

// Slot 1 of PathingLockData's vtable (the executable's RTTI names the class). The value it returns
// does not depend on the object: it asks the helper for the value registered under the class's
// name text, with a false flag, and returns what the helper wrote.
std::uint32_t PathingLockData::Function4e2590()
{
    std::uint32_t result;
    Function0ce2240(&result, kPathingLockDataName, false);
    return result;
}
