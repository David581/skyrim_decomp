// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x922f50 Function922f50
// Adapted bodies: none
#include "FreeFunction_922f50.h"

// guess: queries the primary name string of the item at offset 0x18 when non-null, returning the empty string otherwise.
const char* Function922f50(const Holder922f50* a_self)
{
    if (a_self->unk18 != nullptr) {
        return Helper1e8460(a_self->unk18);
    }
    return g_empty1b58020;
}
