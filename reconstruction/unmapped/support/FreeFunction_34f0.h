// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// SampleConverter: declared and labelled in the included header
// Function34f0, kScale, kUnusedBits, a_sample: GUESS(low); one of the converters whose addresses the function at 0x702c takes
#pragma once

#include <cstdint>

#include "SampleConverter_34e0.h"

// The value of a full-scale sample.
constexpr float kScale = 8388608.0f;
// The low bits of the container that hold no sample.
constexpr int kUnusedBits = 8;

float Function34f0(const std::int32_t* a_sample);  // compared: 0x34f0
