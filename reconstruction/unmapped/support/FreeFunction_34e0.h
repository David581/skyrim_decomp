// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// SampleConverter: declared and labelled in the included header
// Function34e0, kScale, a_sample: GUESS(low); one of the converters whose addresses the function at 0x702c takes
#pragma once

#include <cstdint>

#include "SampleConverter_34e0.h"

// The value of a full-scale sample.
constexpr float kScale = 2147483648.0f;

float Function34e0(const std::int32_t* a_sample);  // compared: 0x34e0
