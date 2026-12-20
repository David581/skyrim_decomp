// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Target3356370, g_unknown1b1d820, g_state3356368, g_init3356370: GUESS(low) STANDIN
#pragma once

#include <cstdint>

// A partial view of the record the setup callback at 0x3356370 takes.
struct Target3356370
{
    const std::uint8_t* unk00;  // 00
};

extern const std::uint8_t g_unknown1b1d820[];
extern std::uint64_t g_state3356368;
extern void (*g_init3356370)(Target3356370* a_target);
