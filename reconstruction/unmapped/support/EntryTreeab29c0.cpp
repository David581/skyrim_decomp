// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, on the class of EntryTreeab2740.h (0xab2740, same change).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xab29c0 EntryTreeab29c0::GetPath
// CI hash: 0xab29c0 ?GetPath@EntryTreeab29c0@@QEBAHHPEAPEAXH@Z
// Adapted bodies: none
#include "EntryTreeab29c0.h"

// Writes the values from an entry up to its root, at most a_maximum; returns how many.
int EntryTreeab29c0::GetPath(int a_index, void** a_values, int a_maximum) const
{
    int written = 0;
    for (int index = a_index; written < a_maximum && index > 0; index = entries[index].parent) {
        a_values[written] = entries[index].value;
        ++written;
    }
    return written;
}
