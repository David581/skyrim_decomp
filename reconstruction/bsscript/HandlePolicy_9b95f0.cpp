// Source exposure: mixed (local binary analysis and names from the 2013 map).
// Code origin: original reconstruction.
// SPDX-License-Identifier: CC0-1.0
// 0x9b95f0 SkyrimScript::HandlePolicy::EmptyHandle
// Adapted bodies: none.
// local and parameter names: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "HandlePolicy_9b95f0.h"

// Returns the sentinel for a handle with no object.
VMHandle SkyrimScript::HandlePolicy::EmptyHandle() const
{
    return kFormHandle;
}
