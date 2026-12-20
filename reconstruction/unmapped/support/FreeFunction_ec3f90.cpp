// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xec3f90 Functionec3f90
// Adapted bodies: none
#include "FreeFunction_ec3f90.h"

// guess: returns true when bit two of the flags argument is clear.
bool Functionec3f90(const void*, std::uint32_t a_flags)
{
    return (~static_cast<std::uint8_t>(a_flags >> 2)) & 1u;
}
