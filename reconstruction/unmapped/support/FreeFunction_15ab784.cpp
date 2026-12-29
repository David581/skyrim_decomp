// Source exposure: mixed (the pinned image listing, runtime declarations and CrashLogger names).
// Code origin: adapted the project's wide scanner to use an explicit locale.
// SPDX-License-Identifier: CC0-1.0
// __stdio_common_vswscanf: CRASHLOGGER_PDB(59818@2026.10.24); imported scanner
// Recipe: reconstruction/recipes/o2-os-noeh.json
// 0x15ab784 ScanWideTextLocale
// Adapted bodies: Function15ab7d0, Function15ac364 (FreeFunction_15ab7d0.cpp and FreeFunction_15ac364.cpp, 133d7b5b77, CC0-1.0).
#include "FreeFunction_15ab784.h"

// Scans wide text in the supplied locale.
int ScanWideTextLocale(const wchar_t* text, const wchar_t* format, __crt_locale_pointers* locale, ...)
{
    __crt_locale_pointers* const selectedLocale = locale;
    std::va_list args;
    va_start(args, locale);
    const int result = __stdio_common_vswscanf(*__local_stdio_scanf_options(),
        text, static_cast<std::size_t>(-1), format, selectedLocale, args);
    va_end(args);
    return result;
}
