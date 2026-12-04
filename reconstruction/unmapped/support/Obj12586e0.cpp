// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12586e0 Obj12586e0::Function12586e0
// CI hash: 0x12586e0 ?Function12586e0@Obj12586e0@@SAXIPEBDZZ
// Adapted bodies: none.
#include "Obj12586e0.h"

// Reports the formatted message under the fixed tag.
void Obj12586e0::Function12586e0(std::uint32_t a_channel, const char* a_format, ...)
{
    va_list args;
    va_start(args, a_format);
    Report12586e0(a_channel, s_tag12586e0, a_format, args);
    va_end(args);
}
