// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x90f1b0 ConsoleLog::Function90f1b0
// CI hash: 0x90f1b0 ?Function90f1b0@ConsoleLog@@QEAAHPEBDZZ
// Adapted bodies: none
#include "ConsoleLog_90f1b0.h"

// Formats a message from a format string and the variadic arguments that follow it,
// and returns the result of VPrint.
std::int32_t ConsoleLog::Function90f1b0(const char* a_fmt, ...)
{
    std::va_list args;
    va_start(args, a_fmt);
    const std::int32_t result = VPrint(a_fmt, args);
    va_end(args);
    return result;
}
