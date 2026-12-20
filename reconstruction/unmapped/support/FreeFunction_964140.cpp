// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x964140 Function964140
// Adapted bodies: none
#include "FreeFunction_964140.h"

// guess: invokes the optional boolean callback at offset 0x10 when registered.
void Function964140(const Holder964140* a_self, bool a_flag)
{
    if (a_self->unk10 != nullptr) {
        a_self->unk10(a_flag);
    }
}
