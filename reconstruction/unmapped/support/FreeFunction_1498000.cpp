// Source exposure: mixed (community declarations; the public Fallout 4 sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1498000 Function1498000
// Adapted bodies: none
#include "FreeFunction_1498000.h"

// Builds a shared object holding one variable per map entry, under the script binding allocation context.
void Function1498000(Pointer_1498000& a_out, const BSFixedString& a_name, std::uint32_t a_state, const Map_1498000& a_map)
{
    const AutoMemContext context(0x18);
    const std::uint32_t count = a_map.size();
    a_out = new (count) Object_1498000(a_name, a_state, count, nullptr);

    std::uint32_t index = 0;
    Map_1498000::Iterator it = a_map.begin();
    const Map_1498000::Iterator last = a_map.end();
    for (; it != last; ++it) {
        Variable_1498000& variable = (*a_out)[index++];
        a_map.GetAt(it, variable.name, variable.value);
    }
}
