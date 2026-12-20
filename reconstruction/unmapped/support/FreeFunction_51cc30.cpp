// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x51cc30 Function51cc30
// CI hash: 0x51cc30 ?Function51cc30@@YAXPEADIPEBDFFH@Z
// Adapted bodies: none.
#include "FreeFunction_51cc30.h"

// guess: the path of one terrain file of a world space, by level and cell coordinates
void Function51cc30(char* a_buffer, std::uint32_t a_size, const char* a_world, std::int16_t a_x, std::int16_t a_y,
                    std::int32_t a_level)
{
    Function118990(a_buffer, a_size, g_format18e33f8, a_world, a_world, a_level, a_x,
                   a_y);
}
