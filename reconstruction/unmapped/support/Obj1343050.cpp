// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x128d8b0 (unmapped/support/Obj128d8b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1343050 Obj1343050::Function1343050
// CI hash: 0x1343050 ?Function1343050@Obj1343050@@QEAAAEAV1@PEBDZZ
#include "Obj1343050.h"

// Formats into this object from a variable argument list and returns it.
Obj1343050& Obj1343050::Function1343050(const char* a_format, ...)
{
    std::va_list args;
    va_start(args, a_format);
    FormatV1343050(a_format, args);
    va_end(args);
    return *this;
}
