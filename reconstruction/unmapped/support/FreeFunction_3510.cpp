// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x3510 Function3510
// kScale, kUnusedBits: GUESS(low)
// Adapted bodies: none
#include "FreeFunction_3510.h"

namespace
{
    // The value of a full-scale sample.
    constexpr float kScale = 524288.0f;
    // The low bits of the container that hold no sample.
    constexpr int kUnusedBits = 12;
}

// Turns a 20-bit sample, kept in the high bits of 32, into a number from -1 to 1.
float Function3510(const std::int32_t* a_sample)
{
    return SampleConverter::ToFloat(*a_sample >> kUnusedBits) / kScale;
}
