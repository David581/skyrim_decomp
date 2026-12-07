// Source exposure: mixed (local binary analysis and names from the 2013 map).
// Code origin: original reconstruction.
// SPDX-License-Identifier: CC0-1.0
// 0x9b9900 SkyrimScript::HandlePolicy::GetHandleScriptsMovedFrom
// Adapted bodies: none.
// local and parameter names: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "HandlePolicy_9b9900.h"

// Returns the reference handle from which an inventory object inherited its scripts.
VMHandle SkyrimScript::HandlePolicy::GetHandleScriptsMovedFrom(VMHandle a_handle) const
{
    VMHandle result = EmptyHandle();
    if (HandleIsInventoryID(a_handle)) {
        if (const auto* reference = GetInventoryObjectRefr(GetLocalID(a_handle), GetOwnerID(a_handle))) {
            result = PackFormID(reference->formID);
        }
    }
    return result;
}
