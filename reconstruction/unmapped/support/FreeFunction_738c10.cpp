// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x738c10 Function738c10
// Adapted bodies: none
#include "FreeFunction_738c10.h"

// guess: marks byte 0x04 of the mapped 8-byte entry at offset 0x30 when the table index is non-negative.
void Function738c10(const Owner738c10* a_self, int a_key)
{
    int mapped = g_indexMap3244390[a_key];
    if (mapped >= 0) {
        a_self->unk30[static_cast<std::uint32_t>(mapped)].unk04 = 1;
    }
}
