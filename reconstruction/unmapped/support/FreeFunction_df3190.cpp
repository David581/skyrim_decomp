// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing. Stamped as a twin of matched 0xd0a640 (unmapped/support/FreeFunction_d0a640): source copied, names replaced by placeholders. Loose twin: constants differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// 0xdf3190 Functiondf3190
// CI hash: 0xdf3190 ?Functiondf3190@@YAXPEAULoggerBase2df3190@@PEBDZZ
#include <cstdarg>
#include "FreeFunction_df3190.h"

// Forwards a variadic log message through the primary logger base vtable.
void Functiondf3190(LoggerBase2df3190* a_self, const char* a_fmt, ...)
{
    std::va_list args;
    va_start(args, a_fmt);
    static_cast<LoggerDeriveddf3190*>(a_self)->LogMessageVarg(0x12, a_fmt, args);
    va_end(args);
}
