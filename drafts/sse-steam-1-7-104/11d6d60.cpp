// Near miss: 57.43% | control-flow
// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11d6d60 IMovementState::Function11d6d60
// Adapted bodies: none
#include "include/11d6d60/IMovementState_11d6d60.h"

// Asks the state for its current sample and scales it; zero when no sample is available.
float IMovementState::Function11d6d60(float a_factor)
{
    MovementSample sample;
    if (GetSample(sample)) {
        return ScaleSample120e7a0(a_factor, sample);
    }
    return 0.0f;
}
