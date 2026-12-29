// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe86fc0 Functione86fc0
// Adapted bodies: none
#include "FreeFunction_e86fc0.h"

#include "Object17b18c0.h"

// Returns the entry for an index, and the first entry for any index out of range.
Entry_e86fc0* Functione86fc0(void* a_owner, std::int32_t a_index)
{
    static Object17b18c0 s_object20ce8b8;
    static Object17b18c0 s_object20ce8c0;
    static Object17b18c0 s_object20ce8c8;
    static Object17b18c0 s_object20ce8d0;
    static Object17b18c0 s_object20ce8d8;

    switch (a_index) {
    case 0:
        return &g_entry20ce8e0;
    case 1:
        return &g_entry20ce8f0;
    case 2:
        return &g_entry20ce900;
    case 3:
        return &g_entry20ce910;
    case 4:
        return &g_entry20ce920;
    default:
        return &g_entry20ce8e0;
    }
}
