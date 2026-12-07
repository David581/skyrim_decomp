// Source exposure: mixed (local binary analysis and names from the 2013 map).
// Code origin: original reconstruction.
// SPDX-License-Identifier: CC0-1.0
// 0x9b9740 SkyrimScript::HandlePolicy::HasParent
// Adapted bodies: none.
// local and parameter names: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "HandlePolicy_9b9740.h"

// Checks whether the handle represents a reference.
bool SkyrimScript::HandlePolicy::HasParent(VMHandle a_handle) const
{
    return HandleIsType(kReferenceType, a_handle);
}
