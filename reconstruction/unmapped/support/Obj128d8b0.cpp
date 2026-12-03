// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x128d8b0 Obj128d8b0::Function128d8b0
// CI hash: 0x128d8b0 ?Function128d8b0@Obj128d8b0@@QEAAAEAV1@PEBDZZ
// Adapted bodies: none.
#include "Obj128d8b0.h"

// Formats into this object from a variable argument list and returns it.
Obj128d8b0& Obj128d8b0::Function128d8b0(const char* a_format, ...)
{
    std::va_list args;
    va_start(args, a_format);
    FormatV128d8b0(a_format, args);
    va_end(args);
    return *this;
}
