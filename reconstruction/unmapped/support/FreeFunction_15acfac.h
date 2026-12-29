// Source exposure: mixed (the pinned image listing, runtime declarations and CrashLogger names).
// Code origin: adapted the project's wide scanner and locale handling for narrow input.
// SPDX-License-Identifier: CC0-1.0
// __stdio_common_vsscanf: CRASHLOGGER_PDB(59818@2026.10.24); imported scanner
// ScanTextLocale: GUESS(medium); inferred from the scan arguments and locale
#pragma once

#include "FreeFunction_15ab7d0.h"

extern "C" int __cdecl __stdio_common_vsscanf(std::uint64_t options, const char* text,
    std::size_t count, const char* format, __crt_locale_pointers* locale, std::va_list args);

int ScanTextLocale(const char* text, const char* format, __crt_locale_pointers* locale, ...);
