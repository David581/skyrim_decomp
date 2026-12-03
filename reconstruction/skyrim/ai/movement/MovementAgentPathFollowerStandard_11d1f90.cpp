// Source exposure: mixed (the pinned image listing; the in-repo movement prefix layout for the base order).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x11d1f90 MovementAgentPathFollowerStandard::DecRef
// Adapted bodies: none
#include "MovementAgentPathFollowerStandard_11d1f90.h"

#include <intrin.h>

std::uint32_t MovementAgentPathFollowerStandard::DecRef()
{
    return _InterlockedDecrement(reinterpret_cast<volatile long*>(&refCount));  // the reference count is an interlocked counter
}
