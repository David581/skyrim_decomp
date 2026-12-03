// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x122f5f0 MovementPathManagerAgentAvoidBox::Reset
// Adapted bodies: none
#include "MovementPathManagerAgentAvoidBox_122f5f0.h"

// Takes the source's current version and drops the cached data.
void MovementPathManagerAgentAvoidBox::Reset()
{
    sourceVersion = source->GetVersion();
    data = nullptr;
}
