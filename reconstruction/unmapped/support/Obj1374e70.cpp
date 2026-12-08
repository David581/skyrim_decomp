// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12586e0 (unmapped/support/Obj12586e0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1374e70 Obj1374e70::Function1374e70
// CI hash: 0x1374e70 ?Function1374e70@Obj1374e70@@SAXIPEBDZZ
#include "Obj1374e70.h"

// Reports the formatted message under the fixed tag.
void Obj1374e70::Function1374e70(std::uint32_t a_channel, const char* a_format, ...)
{
    va_list args;
    va_start(args, a_format);
    Report1374e70(a_channel, s_tag1374e70, a_format, args);
    va_end(args);
}
