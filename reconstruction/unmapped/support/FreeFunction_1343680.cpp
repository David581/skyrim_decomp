// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1343680 Function1343680
// Adapted bodies: none
#include "FreeFunction_1343680.h"

// guess: atomically clears the lock byte at offset 0x28 and marks the guard released when active.
void Function1343680(Guard1343680* a_self)
{
    if (a_self->unk08 != 0) {
        // Atomically release the shared lock byte across threads.
        _InterlockedExchange8(&a_self->unk00->unk28, 0);
        a_self->unk08 = 0;
    }
}
