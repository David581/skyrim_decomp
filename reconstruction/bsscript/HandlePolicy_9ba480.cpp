// Source exposure: mixed (local binary analysis and names from the 2013 map).
// Code origin: original reconstruction.
// SPDX-License-Identifier: CC0-1.0
// 0x9ba480 SkyrimScript::HandlePolicy::GetHandleForActiveEffectID
// Adapted bodies: none.
// local and parameter names: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "HandlePolicy_9ba480.h"

// Encodes an active effect ID together with the ID of its target.
VMHandle SkyrimScript::HandlePolicy::GetHandleForActiveEffectID(std::uint16_t a_effectID, std::uint32_t a_targetID)
{
    return PackActiveEffectID(a_effectID, a_targetID);
}
