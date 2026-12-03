// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing. Stamped as a twin of matched 0xd0a640 (unmapped/support/FreeFunction_d0a640): source copied, names replaced by placeholders. Loose twin: constants differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// 0xd4c270 Functiond4c270
// CI hash: 0xd4c270 ?Functiond4c270@@YAXPEAULoggerBase2d4c270@@PEBDZZ
#include <cstdarg>
#include "FreeFunction_d4c270.h"

// Forwards a variadic log message through the primary logger base vtable.
void Functiond4c270(LoggerBase2d4c270* a_self, const char* a_fmt, ...)
{
    std::va_list args;
    va_start(args, a_fmt);
    static_cast<LoggerDerivedd4c270*>(a_self)->LogMessageVarg(0x10, a_fmt, args);
    va_end(args);
}
