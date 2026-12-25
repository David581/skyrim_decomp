// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// SampleConverter: declared and labelled in the included header
// Function3590, kScale, a_sample: GUESS(low); one of the converters whose addresses the function at 0x702c takes
#pragma once

#include <cstdint>

#include "SampleConverter_34e0.h"

// The value of a full-scale sample.
constexpr float kScale = 32768.0f;

float Function3590(const std::int16_t* a_sample);  // compared: 0x3590
