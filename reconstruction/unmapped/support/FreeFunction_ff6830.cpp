// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; reconstructed from the pinned image listing only.
// SPDX-License-Identifier: CC0-1.0
// 0xff6830 Functionff6830
// Adapted bodies: none
#include "FreeFunction_ff6830.h"

// Clears the selected segment's active flag and marks the segment state dirty.
void Functionff6830(SegmentState* a_state, std::uint32_t a_index)
{
    a_state->pSegments[a_index].active = 0;
    a_state->bDirty = 1;
}
