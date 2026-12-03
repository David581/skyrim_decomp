// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x128d8b0 (unmapped/support/Obj128d8b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1301390 Obj1301390::Function1301390
// CI hash: 0x1301390 ?Function1301390@Obj1301390@@QEAAAEAV1@PEBDZZ
#include "Obj1301390.h"

// Formats into this object from a variable argument list and returns it.
Obj1301390& Obj1301390::Function1301390(const char* a_format, ...)
{
    std::va_list args;
    va_start(args, a_format);
    FormatV1301390(a_format, args);
    va_end(args);
    return *this;
}
