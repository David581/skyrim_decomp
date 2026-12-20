// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x435c50 Function435c50
// Adapted bodies: none
#include "FreeFunction_435c50.h"

// guess: clears the guarded 32-bit flag word and issues a full memory fence when owned.
void Function435c50(Guard435c50* a_self)
{
    if (a_self->unk08 != 0) {
        *a_self->unk00 = 0;
        // Serialize memory operations after clearing the shared flag word.
        _mm_mfence();
    }
}
