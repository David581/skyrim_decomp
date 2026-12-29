// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; through FreeFunction_1186a0.h, community names and sibling game-code declarations).
// Code origin: original reconstruction from the pinned image listing.
// 0x117db0 Function117db0
// CI hash: 0x117db0 ?Function117db0@@YAXPEAUVector117db0@@PEAV?$BSStringT@D$0?0VDynamicMemoryManagementPol@@@@_K2@Z
// Adapted bodies: none.
#include "FreeFunction_117db0.h"

// Destroys the strings and releases the old storage before taking over the replacement.
void Function117db0(Vector117db0* items, BSString* replacement, std::size_t size, std::size_t capacity)
{
    auto& first = items->first;
    auto& last = items->last;
    auto& limit = items->limit;
    if (first) {
        Callee117ce0(first, last);
        std::allocator<BSString> allocator;
        allocator.deallocate(first, limit - first);
    }
    first = replacement;
    last = replacement + size;
    limit = replacement + capacity;
}
