// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; reconstructed from the pinned image listing only.
// SPDX-License-Identifier: CC0-1.0
// 0x1082f40 Function1082f40
// Adapted bodies: none
#include "FreeFunction_1082f40.h"

// Queries the material ID through the shape's material provider when one is available.
std::uint32_t Function1082f40(BhkShape* a_shape, std::int32_t a_index)
{
    if (a_index != -1) {
        BhkShape* provider = a_shape->Slot52();
        if (provider != nullptr) {
            return provider->Slot54(a_index);
        }
    }
    return a_shape->materialID;
}
