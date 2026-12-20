// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xec3f70 Functionec3f70
// Adapted bodies: none
#include "FreeFunction_ec3f70.h"

// guess: returns true when bit one of the flags argument is clear.
bool Functionec3f70(const void*, std::uint32_t a_flags)
{
    return (~static_cast<std::uint8_t>(a_flags >> 1)) & 1u;
}
