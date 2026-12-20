// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x72b860 Function72b860
// Adapted bodies: none
#include "FreeFunction_72b860.h"

// guess: resets the target timer at offset 0x2D4 to the global preset when the target is non-null and its count at 0x2F8 is positive.
void Function72b860(Holder72b860* a_self)
{
    Target72b860* target = a_self->unk08;
    if (target != nullptr && target->unk2F8 > 0) {
        target->unk2D4 = g_preset20b7140;
    }
}
