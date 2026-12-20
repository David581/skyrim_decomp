// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; reconstructed from the pinned image listing only.
// SPDX-License-Identifier: CC0-1.0
// 0x525010 Function525010
// Adapted bodies: none
#include "FreeFunction_525010.h"

// Sets or clears the inert flag and notifies the virtual update slot when disabling.
void Function525010(BGSWaterUpdateI* a_update, bool a_disabled)
{
    if (a_disabled) {
        a_update->flags |= 1u;
        a_update->Slot5();
    } else {
        a_update->flags &= ~1u;
    }
}
