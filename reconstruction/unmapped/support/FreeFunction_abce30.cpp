// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xabce30 Functionabce30
// Adapted bodies: none
#include "FreeFunction_abce30.h"

// guess: queries the entry via the helper and returns it only when its leading pointer matches the expected value.
Entryabce30* Functionabce30(void* a_self, const void* a_expected)
{
    Entryabce30* entry = Functionabce20(a_self);
    if (entry && entry->unk00 == a_expected) {
        return entry;
    }
    return nullptr;
}
