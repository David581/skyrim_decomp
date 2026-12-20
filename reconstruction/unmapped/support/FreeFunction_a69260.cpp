// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xa69260 Functiona69260
// Adapted bodies: none
#include "FreeFunction_a69260.h"

// guess: forwards the pointer stored at offset 0x08 to the check helper and reports false when it is empty.
bool Functiona69260(const Ownera69260* a_self)
{
    if (Targeta69260* a_target = a_self->unk08) {
        return Functiona6dba0(a_target);
    }
    return false;
}
