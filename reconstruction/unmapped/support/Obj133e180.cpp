// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x128d8b0 (unmapped/support/Obj128d8b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x133e180 Obj133e180::Function133e180
// CI hash: 0x133e180 ?Function133e180@Obj133e180@@QEAAAEAV1@PEBDZZ
#include "Obj133e180.h"

// Formats into this object from a variable argument list and returns it.
Obj133e180& Obj133e180::Function133e180(const char* a_format, ...)
{
    std::va_list args;
    va_start(args, a_format);
    FormatV133e180(a_format, args);
    va_end(args);
    return *this;
}
