// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12586e0 (unmapped/support/Obj12586e0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x12d7cb0 Obj12d7cb0::Function12d7cb0
// CI hash: 0x12d7cb0 ?Function12d7cb0@Obj12d7cb0@@SAXIPEBDZZ
#include "Obj12d7cb0.h"

// Reports the formatted message under the fixed tag.
void Obj12d7cb0::Function12d7cb0(std::uint32_t a_channel, const char* a_format, ...)
{
    va_list args;
    va_start(args, a_format);
    Report12d7cb0(a_channel, s_tag12d7cb0, a_format, args);
    va_end(args);
}
