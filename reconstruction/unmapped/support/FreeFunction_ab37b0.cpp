// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xab37b0 Functionab37b0
// Adapted bodies: none
#include "FreeFunction_ab37b0.h"

// guess: returns the current Win32 thread identifier widened to 64 bits.
std::uint64_t Functionab37b0()
{
    return GetCurrentThreadId();
}
