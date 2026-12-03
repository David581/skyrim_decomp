// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x90f1b0 (skyrim/interface/ConsoleLog_90f1b0): source copied, names replaced by placeholders.
// Adapted bodies: none
// 0x127190 Owner127190::Function127190
// CI hash: 0x127190 ?Function127190@Owner127190@@QEAAHPEBDZZ
#include "Owner127190.h"

// Formats a message from a format string and the variadic arguments that follow it,
// and returns the result of VPrint.
std::int32_t Owner127190::Function127190(const char* a_fmt, ...)
{
    std::va_list args;
    va_start(args, a_fmt);
    const std::int32_t result = VPrint(a_fmt, args);
    va_end(args);
    return result;
}
