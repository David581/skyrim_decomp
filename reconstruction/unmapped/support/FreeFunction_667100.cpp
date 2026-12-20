// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x667100 Function667100
// Adapted bodies: none
#include "FreeFunction_667100.h"

// guess: waits without timeout on the record's event handle and drops its shared counter by one when the wait succeeds.
void Function667100(Owner667100* a_self)
{
    Target667100* target = a_self->unk08;
    if (WaitForSingleObject(target->unk28, 0xFFFFFFFFu) == 0) {
        // The counter is shared between threads, so the drop is one locked step.
        _InterlockedDecrement(&target->unk30);
    }
}
