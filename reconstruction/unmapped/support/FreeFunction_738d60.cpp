// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x738d60 Function738d60
// Adapted bodies: none
#include "FreeFunction_738d60.h"

// guess: reads the secondary mapped entry value into the output pointer and reports whether its status byte is zero.
bool Function738d60(const Table738d60* a_self, int a_key, float* a_out)
{
    const Entry738d60& slot = a_self->unk48[static_cast<std::uint32_t>(g_indexMap3244620[a_key])];
    *a_out = slot.unk00;
    return slot.unk04 == 0;
}
