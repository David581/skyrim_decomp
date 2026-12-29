// Source exposure: mixed (the pinned image listing; the merged unit for 0x5d3e90).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5d08e0 Function5d08e0
// CI hash: 0x5d08e0 ?Function5d08e0@@YA_NXZ
// Adapted bodies: none
#include "FreeFunction_5d08e0.h"

// Tells whether a function is registered in the slots of the table that 0x5d3e90 fills, all but the last.
bool Function5d08e0()
{
    bool complete = true;
    for (std::uint32_t kind = 0; kind < kEffectKindCount; ++kind) {
        if (!g_first3211470[kind]) {
            complete = false;
        }
    }
    return complete;
}
