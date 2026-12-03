// Source exposure: binary-analysis
// Code origin: Stamped as a twin of matched 0x118990 (bscore/Unlock118990): source copied, names replaced by placeholders.
// Unlocka95650: GUESS(low) STANDIN; original owner is unknown
// Functiona95650: GUESS(low); provisional entry name
#pragma once
#include <cstdint>
#include <cstddef>
#include <cstdarg>
#include <cstdio>

class Unlocka95650 {
public:
    static int Functiona95650(char* dest, std::size_t size, const char* format, ...);
};

inline int FormatUnflagged(char* dest, std::size_t size, const char* format, va_list args)
{
    int result = __stdio_common_vsprintf(*__local_stdio_printf_options(), dest, size, format, nullptr, args);
    return result < 0 ? -1 : result;
}
