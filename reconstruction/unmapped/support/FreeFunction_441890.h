// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the merged unmapped/support/FreeFunction_441780.cpp.
// Adapted bodies: the compared body, from its neighbour 0x441780 (unmapped/support/FreeFunction_441780.cpp)
// SPDX-License-Identifier: CC0-1.0
// ScaleByCategory_441890, kLastScaledCategory, kLastFlagCategory, g_factor20b0d78, g_factor20b0da8, g_factor20b0d90: GUESS(low); the numbers in the names are addresses
#pragma once

#include <cstdint>

constexpr std::uint32_t kLastScaledCategory = 4;
constexpr std::uint32_t kLastFlagCategory = 2;

extern const float g_factor20b0d78;  // 0x20b0d78
extern const float g_factor20b0da8;  // 0x20b0da8
extern const float g_factor20b0d90;  // 0x20b0d90

// Applies the factors of a category and of the two flags to a value.
float ScaleByCategory_441890(std::uint32_t a_category, float a_value, bool a_flagB, bool a_flagA);  // compared: 0x441890
