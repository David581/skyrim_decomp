// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// ResetSettings15c1e60, g_setting*: GUESS(low)
#pragma once

#include <cstdint>

extern bool          g_setting369aca0;  // external: 0x369aca0
extern bool          g_setting369aca1;  // external: 0x369aca1
extern float         g_setting369aca4;  // external: 0x369aca4
extern std::uint32_t g_setting369aca8;  // external: 0x369aca8
extern float         g_setting369acac;  // external: 0x369acac
extern bool          g_setting20da570;  // external: 0x20da570

// Puts six global settings back to their defaults.
void ResetSettings15c1e60();  // compared: 0x15c1e60
