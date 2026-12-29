// Source exposure: mixed (the pinned image listing, runtime declarations and CrashLogger names).
// Code origin: adapted the project's wide scanner and locale handling for secure narrow input.
// SPDX-License-Identifier: CC0-1.0
// __stdio_common_vsscanf: CRASHLOGGER_PDB(59818@2026.10.24); imported scanner
// CrashLogger gives both scanners a wide prototype. The call to __stdio_common_vsscanf suggests narrow input here.
// Recipe: reconstruction/recipes/o2-os-noeh.json
// 0x15acff8 ScanTextSecureLocale
// Adapted bodies: Function15ab7d0, Function15ac364 (FreeFunction_15ab7d0.cpp and FreeFunction_15ac364.cpp, 133d7b5b77, CC0-1.0).
#include "FreeFunction_15acff8.h"

// Scans narrow text in the supplied locale, requiring sizes for destination buffers.
int ScanTextSecureLocale(const char* text, const char* format, __crt_locale_pointers* locale, ...)
{
    constexpr std::uint64_t secureScan = 0x1;
    __crt_locale_pointers* const selectedLocale = locale;
    std::va_list args;
    va_start(args, locale);
    const int result = __stdio_common_vsscanf(*__local_stdio_scanf_options() | secureScan,
        text, static_cast<std::size_t>(-1), format, selectedLocale, args);
    va_end(args);
    return result;
}
