// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xcc94a0 ObjCc94a0::GetThirdCount
// Adapted bodies: none
#include "ObjCc94a0.h"

// Returns one-third of the active count when mode is 1, or zero otherwise.
std::int32_t ObjCc94a0::GetThirdCount() const
{
    std::int32_t count = primaryCount != 0 ? primaryCount : secondaryCount;
    if (mode != 1)
    {
        return 0;
    }
    return count / 3;
}
