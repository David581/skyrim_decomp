// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12586a0 (unmapped/support/Obj12586a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x12f8130 Obj12f8130::Function12f8130
// CI hash: 0x12f8130 ?Function12f8130@Obj12f8130@@SAXIPEBDZZ
#include "Obj12f8130.h"

// Reports the formatted message at the current level under the fixed tag, while reporting is on.
void Obj12f8130::Function12f8130(std::uint32_t a_channel, const char* a_format, ...)
{
    if (s_enabled12f8130) {
        va_list args;
        va_start(args, a_format);
        Report12f8130(a_channel, s_level12f8130, s_tag12f8130, a_format, args);
        va_end(args);
    }
}
