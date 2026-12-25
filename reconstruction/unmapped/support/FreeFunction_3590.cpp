// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x3590 Function3590
// kScale: GUESS(low)
// Adapted bodies: none
#include "FreeFunction_3590.h"

namespace
{
    // The value of a full-scale sample.
    constexpr float kScale = 32768.0f;
}

// Turns a 16-bit sample into a number from -1 to 1.
float Function3590(const std::int16_t* a_sample)
{
    return SampleConverter::ToFloat(*a_sample) / kScale;
}
