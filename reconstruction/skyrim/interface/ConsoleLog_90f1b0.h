// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// ConsoleLog, Function90f1b0, VPrint: GUESS(low)
#pragma once

#include <cstdarg>
#include <cstdint>

class ConsoleLog
{
public:
    std::int32_t Function90f1b0(const char* a_fmt, ...);                 // 0x90f1b0
    std::int32_t VPrint(const char* a_fmt, std::va_list a_args);         // helper, offset unknown
};
