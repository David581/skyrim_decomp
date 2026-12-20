// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x14b4dd0 Function14b4dd0
// Adapted bodies: none
#include "FreeFunction_14b4dd0.h"

// guess: forwards the non-null slot value to the helper, or notifies the handler when empty.
void Function14b4dd0(SlotOwner* owner, void** slot)
{
    if (*slot)
    {
        Helper14b4dd0(*slot);
    }
    else
    {
        owner->handler->OnEmpty();
    }
}
