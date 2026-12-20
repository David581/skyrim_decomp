// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x159a1b0 Function159a1b0
// Adapted bodies: none
#include "FreeFunction_159a1b0.h"

// guess: returns the table entry at the given index, or null when the index is not below the stored entry count.
void* Function159a1b0(std::uint32_t a_index)
{
    if (a_index < g_entryCount3699be0) {
        return g_entryTable3699bd0[a_index];
    }
    return nullptr;
}
