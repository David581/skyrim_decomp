// Source exposure: mixed (local binary analysis and names from the 2013 map).
// Code origin: original reconstruction.
// SPDX-License-Identifier: CC0-1.0
// 0x9ba460 SkyrimScript::HandlePolicy::GetHandleForInventoryID
// Adapted bodies: none.
// local and parameter names: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "HandlePolicy_9ba460.h"

// Encodes an inventory ID together with the ID of its container.
VMHandle SkyrimScript::HandlePolicy::GetHandleForInventoryID(std::uint16_t a_uniqueID, std::uint32_t a_containerID)
{
    return PackInventoryID(a_uniqueID, a_containerID);
}
