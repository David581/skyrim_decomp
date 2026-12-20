// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x738c70 Function738c70
// Adapted bodies: none
#include "FreeFunction_738c70.h"

// guess: marks byte 0x04 of the mapped 8-byte entry at offset 0x48 when the table index is non-negative.
void Function738c70(const Owner738c70* a_self, int a_key)
{
    int mapped = g_indexMap3244620[a_key];
    if (mapped >= 0) {
        a_self->unk48[static_cast<std::uint32_t>(mapped)].unk04 = 1;
    }
}
