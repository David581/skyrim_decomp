// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12586a0 Obj12586a0::Function12586a0
// CI hash: 0x12586a0 ?Function12586a0@Obj12586a0@@SAXIPEBDZZ
// Adapted bodies: none.
#include "Obj12586a0.h"

// Reports the formatted message at the current level under the fixed tag, while reporting is on.
void Obj12586a0::Function12586a0(std::uint32_t a_channel, const char* a_format, ...)
{
    if (s_enabled12586a0) {
        va_list args;
        va_start(args, a_format);
        Report12586a0(a_channel, s_level12586a0, s_tag12586a0, a_format, args);
        va_end(args);
    }
}
