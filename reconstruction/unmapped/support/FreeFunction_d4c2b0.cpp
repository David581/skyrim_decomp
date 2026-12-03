// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing. Stamped as a twin of matched 0xd0a640 (unmapped/support/FreeFunction_d0a640): source copied, names replaced by placeholders. Loose twin: constants differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// 0xd4c2b0 Functiond4c2b0
// CI hash: 0xd4c2b0 ?Functiond4c2b0@@YAXPEAULoggerBase2d4c2b0@@PEBDZZ
#include <cstdarg>
#include "FreeFunction_d4c2b0.h"

// Forwards a variadic log message through the primary logger base vtable.
void Functiond4c2b0(LoggerBase2d4c2b0* a_self, const char* a_fmt, ...)
{
    std::va_list args;
    va_start(args, a_fmt);
    static_cast<LoggerDerivedd4c2b0*>(a_self)->LogMessageVarg(0x21, a_fmt, args);
    va_end(args);
}
