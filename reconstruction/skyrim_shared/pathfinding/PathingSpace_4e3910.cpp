// Source exposure: mixed (the pinned image listing; through PathingSpace_4e3910.h, CrashLogger PDB names).
// Code origin: original, from the pinned image listing.
// 0x4e3910 PathingSpace::dtor
// CI hash: 0x4e3910 ?dtor@PathingSpace@@QEAAIXZ
// Adapted bodies: none
#include "PathingSpace_4e3910.h"

// Reads a value through an out-parameter helper from a global source and returns it.
// The name is the CrashLogger one; the body does not use the object.
std::uint32_t PathingSpace::dtor()
{
    std::uint32_t value = 0;
    ReadGlobalValue(&value, &gPathingValueSource, 0);
    return value;
}
