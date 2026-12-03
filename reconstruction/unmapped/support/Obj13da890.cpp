// Source exposure: binary-analysis
// Code origin: original; pinned-image listing only. Stamped as a twin of matched 0x2d6b20 (unmapped/support/Obj2d6b20): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x13da890 Obj13da890::Format
// CI hash: 0x13da890 ?Format@Obj13da890@@SAXPEADPEBDZZ
#include "Obj13da890.h"
#include <cstdarg>
#include <cstdio>

// Guess: format a varargs string into the output buffer via vsprintf.
void Obj13da890::Format(char* a_buffer, const char* a_format, ...)
{
    std::va_list args;
    va_start(args, a_format);
    std::vsprintf(a_buffer, a_format, args);
    va_end(args);
}
