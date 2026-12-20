// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; reconstructed from the pinned image listing only.
// SPDX-License-Identifier: CC0-1.0
// 0xea43d0 Functionea43d0
// Adapted bodies: none
#include "FreeFunction_ea43d0.h"

// Returns the system time in milliseconds as microseconds.
std::uint64_t Functionea43d0()
{
    return static_cast<std::uint64_t>(timeGetTime()) * 1000;
}
