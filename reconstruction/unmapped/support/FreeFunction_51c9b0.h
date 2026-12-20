// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function51c9b0, Function118990, g_format18e32c8: GUESS(low) STANDIN; a formatter of one terrain file path and the bounded print it
// calls; the original names are unknown
#pragma once

#include <cstddef>
#include <cstdint>

extern const char g_format18e32c8[];
int Function118990(char* a_buffer, std::size_t a_size, const char* a_format, ...);
void Function51c9b0(char* a_buffer, std::uint32_t a_size, const char* a_world, std::int16_t a_x, std::int16_t a_y,
                    std::int32_t a_level);  // compared: 0x51c9b0
