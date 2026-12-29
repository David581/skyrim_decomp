// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0x15de9f0 DeleteAll15de9f0
// CI hash: 0x15de9f0 ?DeleteAll15de9f0@@YAXXZ
// Adapted bodies: none
#include "FreeFunction_15de9f0.h"

// Deletes every entry and leaves the list empty.
void DeleteAll15de9f0()
{
    for (std::uint32_t i = 0; i < g_items369adc8.size(); ++i) {
        delete g_items369adc8[i];
    }
    g_items369adc8.clear();
}
