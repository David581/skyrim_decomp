// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1256100 Function1256100
// Adapted bodies: none
#include "FreeFunction_1256100.h"

// guess: invokes the child handler on the pointer at offset 0xC0 when byte 0x09 is non-zero and the pointer is valid.
void Function1256100(const Owner1256100* a_self)
{
    if (a_self->unk09 != 0) {
        if (Child1256100* child = a_self->unkC0) {
            Function12cc510(child);
        }
    }
}
