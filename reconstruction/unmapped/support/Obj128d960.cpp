// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x128d8b0 (unmapped/support/Obj128d8b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x128d960 Obj128d960::Function128d960
// CI hash: 0x128d960 ?Function128d960@Obj128d960@@QEAAAEAV1@PEBDZZ
#include "Obj128d960.h"

// Formats into this object from a variable argument list and returns it.
Obj128d960& Obj128d960::Function128d960(const char* a_format, ...)
{
    std::va_list args;
    va_start(args, a_format);
    FormatV128d960(a_format, args);
    va_end(args);
    return *this;
}
