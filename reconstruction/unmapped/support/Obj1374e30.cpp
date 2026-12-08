// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12586a0 (unmapped/support/Obj12586a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1374e30 Obj1374e30::Function1374e30
// CI hash: 0x1374e30 ?Function1374e30@Obj1374e30@@SAXIPEBDZZ
#include "Obj1374e30.h"

// Reports the formatted message at the current level under the fixed tag, while reporting is on.
void Obj1374e30::Function1374e30(std::uint32_t a_channel, const char* a_format, ...)
{
    if (s_enabled1374e30) {
        va_list args;
        va_start(args, a_format);
        Report1374e30(a_channel, s_level1374e30, s_tag1374e30, a_format, args);
        va_end(args);
    }
}
