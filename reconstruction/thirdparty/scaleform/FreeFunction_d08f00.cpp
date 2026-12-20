// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xd08f00 Equal
// Adapted bodies: none
#include "FreeFunction_d08f00.h"

// Compares two keys by length first, then by their characters over that length.
bool Equal(OpLhsStandIn* lhs, OpRhsStandIn* rhs)
{
    const std::uint64_t rhsSize = rhs->size10;
    if (static_cast<std::uint64_t>(lhs->size18) != rhsSize) {
        return false;
    }
    return strncmp(lhs->data, rhs->data, rhsSize) == 0;
}
