// Source exposure: mixed (local binary analysis and names from the 2013 map).
// Code origin: original reconstruction.
// SPDX-License-Identifier: CC0-1.0
// 0x9ba420 SkyrimScript::HandlePolicy::GetHandleForFormID
// Adapted bodies: none.
// local and parameter names: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "HandlePolicy_9ba420.h"

// Encodes a plain form ID as a handle.
VMHandle SkyrimScript::HandlePolicy::GetHandleForFormID(std::uint32_t a_formID)
{
    return PackFormID(a_formID);
}
