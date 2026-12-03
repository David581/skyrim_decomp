// Source exposure: binary-analysis
// Code origin: original; pinned-image listing only. Stamped as a twin of matched 0x31c530 (unmapped/support/Obj31c530): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x62e600 Obj62e600::Print
// CI hash: 0x62e600 ?Print@Obj62e600@@SAXPEBDZZ
#include "Obj62e600.h"
#include <cstdarg>
#include <cstdio>

// Guess: write a formatted varargs message to stdout via vprintf.
void Obj62e600::Print(const char* a_format, ...)
{
    std::va_list args;
    va_start(args, a_format);
    std::vprintf(a_format, args);
    va_end(args);
}
