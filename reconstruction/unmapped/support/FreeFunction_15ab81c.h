// Source exposure: mixed (the pinned image listing, runtime declarations and CrashLogger names).
// Code origin: adapted the project's wide scanner for secure input with an explicit locale.
// SPDX-License-Identifier: CC0-1.0
// __stdio_common_vswscanf: CRASHLOGGER_PDB(59818@2026.10.24); imported scanner
// ScanWideTextSecureLocale: GUESS(medium); inferred from the secure scan option and locale
#pragma once

#include "FreeFunction_15ab7d0.h"

int ScanWideTextSecureLocale(const wchar_t* text, const wchar_t* format, __crt_locale_pointers* locale, ...);
