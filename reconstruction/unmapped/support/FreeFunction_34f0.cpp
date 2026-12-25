// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x34f0 Function34f0
// Adapted bodies: none
#include "FreeFunction_34f0.h"

// Turns a 24-bit sample, kept in the high bits of 32, into a number from -1 to 1.
float Function34f0(const std::int32_t* a_sample)
{
    return SampleConverter::ToFloat(*a_sample >> kUnusedBits) / kScale;
}
