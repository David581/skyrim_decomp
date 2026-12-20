// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x451fc0 Function451fc0
// Adapted bodies: none
#include "FreeFunction_451fc0.h"

// guess: returns null when the count at offset 0x30 is zero, otherwise forwards to virtual slot ten of the provider.
void* Function451fc0(const Holder451fc0* a_self)
{
    if (a_self->unk30 == 0) {
        return nullptr;
    }
    return a_self->unk20->Unk_10();
}
