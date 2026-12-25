// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x35a0 Function35a0
// kMiddle: GUESS(low)
// Adapted bodies: none
#include "FreeFunction_35a0.h"

namespace
{
    // The value of silence, and of a full-scale sample counted from there.
    constexpr float kMiddle = 128.0f;
}

// Turns an unsigned 8-bit sample into a number from -1 to 1.
float Function35a0(const std::uint8_t* a_sample)
{
    return (SampleConverter::ToFloat(*a_sample) - kMiddle) / kMiddle;
}
