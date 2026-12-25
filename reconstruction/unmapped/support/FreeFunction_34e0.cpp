// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x34e0 Function34e0
// Adapted bodies: none
#include "FreeFunction_34e0.h"

// Turns a 32-bit sample into a number from -1 to 1.
float Function34e0(const std::int32_t* a_sample)
{
    return SampleConverter::ToFloat(*a_sample) / kScale;
}
