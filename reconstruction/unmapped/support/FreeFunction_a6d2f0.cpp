// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa6d2f0 Functiona6d2f0
// Adapted bodies: none.
#include "FreeFunction_a6d2f0.h"

// Looks up an entry by key and returns its value at offset 0x68, or null if not found.
void* Functiona6d2f0(Owner_a6d2f0* a_owner, Key_a6d2f0 a_key)
{
    void*               result = nullptr;
    Entry_a6d2f0* const entry = a_owner->FindEntry_a6ff20(a_key);
    if (entry != nullptr) {
        result = entry->unk68;
    }
    return result;
}
