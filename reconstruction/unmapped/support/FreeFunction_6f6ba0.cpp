// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x6f6ba0 Function6f6ba0
// Adapted bodies: none
#include "FreeFunction_6f6ba0.h"

// guess: returns the indexed 12-byte element from offset 0x2FC of the backing block, or a static fallback when null.
const Triple6f6ba0* Function6f6ba0(const Owner6f6ba0* a_self, int a_index)
{
    if (const Data6f6ba0* data = a_self->unk10) {
        return &data->unk2FC[a_index];
    }
    return &g_fallback20cc2f0;
}
