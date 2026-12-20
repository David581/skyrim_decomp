// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; reconstructed from the pinned image listing only.
// SPDX-License-Identifier: CC0-1.0
// 0xea4bb0 Functionea4bb0
// Adapted bodies: none
#include "FreeFunction_ea4bb0.h"

// Set the middle field to one and clear its two neighbors.
void Functionea4bb0(LibpadAcclState* a_state)
{
    a_state->field00 = 0;
    a_state->field04 = 1.0f;
    a_state->field08 = 0;
}
