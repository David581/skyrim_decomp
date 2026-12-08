// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12586e0 (unmapped/support/Obj12586e0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x128e7b0 Obj128e7b0::Function128e7b0
// CI hash: 0x128e7b0 ?Function128e7b0@Obj128e7b0@@SAXIPEBDZZ
#include "Obj128e7b0.h"

// Reports the formatted message under the fixed tag.
void Obj128e7b0::Function128e7b0(std::uint32_t a_channel, const char* a_format, ...)
{
    va_list args;
    va_start(args, a_format);
    Report128e7b0(a_channel, s_tag128e7b0, a_format, args);
    va_end(args);
}
