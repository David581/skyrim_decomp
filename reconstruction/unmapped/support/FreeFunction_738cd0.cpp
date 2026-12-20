// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x738cd0 Function738cd0
// Adapted bodies: none
#include "FreeFunction_738cd0.h"

// guess: reads the mapped entry value into the output pointer and reports whether its dirty flag is clear.
bool Function738cd0(const Table738cd0* a_self, int a_key, float* a_out)
{
    const Entry738cd0& slot = a_self->unk30[static_cast<std::uint32_t>(g_indexMap3244390[a_key])];
    *a_out = slot.unk00;
    return slot.unk04 == 0;
}
