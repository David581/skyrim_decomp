// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12586a0 (unmapped/support/Obj12586a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x12f8170 Obj12f8170::Function12f8170
// CI hash: 0x12f8170 ?Function12f8170@Obj12f8170@@SAXIPEBDZZ
#include "Obj12f8170.h"

// Reports the formatted message at the current level under the fixed tag, while reporting is on.
void Obj12f8170::Function12f8170(std::uint32_t a_channel, const char* a_format, ...)
{
    if (s_enabled12f8170) {
        va_list args;
        va_start(args, a_format);
        Report12f8170(a_channel, s_level12f8170, s_tag12f8170, a_format, args);
        va_end(args);
    }
}
