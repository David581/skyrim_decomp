// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x3510 Function3510
// Adapted bodies: none
#include "FreeFunction_3510.h"

// Turns a 20-bit sample, kept in the high bits of 32, into a number from -1 to 1.
float Function3510(const std::int32_t* a_sample)
{
    return SampleConverter::ToFloat(*a_sample >> kUnusedBits) / kScale;
}
