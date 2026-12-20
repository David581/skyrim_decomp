// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; reconstructed from the pinned image listing only.
// SPDX-License-Identifier: CC0-1.0
// 0xff6800 Functionff6800
// Adapted bodies: none
#include "FreeFunction_ff6800.h"

// Set the flag when field04 is nonzero and mark the state dirty.
void Functionff6800(SegmentState* a_state, std::uint32_t a_index)
{
    SegmentEntry& entry = a_state->pSegments[a_index];
    entry.active = entry.field04 > 0 ? 1 : 0;
    a_state->bDirty = 1;
}
