// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xeaef50 Functioneaef50
// Adapted bodies: none
#include "FreeFunction_eaef50.h"

// guess: waits without timeout on the record's handle unless its owned flag is set, telling whether the wait ran.
bool Functioneaef50(const Targeteaef50* a_self)
{
    if (a_self->unk24 == 0) {
        WaitForSingleObject(a_self->unk30, 0xFFFFFFFFu);
        return true;
    }
    return false;
}
