// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// SampleConverter: declared and labelled in the included header
// Function35a0, kMiddle, a_sample: GUESS(low); one of the converters whose addresses the function at 0x702c takes
#pragma once

#include <cstdint>

#include "SampleConverter_34e0.h"

// The value of silence, and of a full-scale sample counted from there.
constexpr float kMiddle = 128.0f;

float Function35a0(const std::uint8_t* a_sample);  // compared: 0x35a0
