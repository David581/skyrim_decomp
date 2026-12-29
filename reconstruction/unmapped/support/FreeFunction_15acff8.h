// Source exposure: mixed (the pinned image listing, runtime declarations and CrashLogger names).
// Code origin: adapted the project's wide scanner and locale handling for secure narrow input.
// SPDX-License-Identifier: CC0-1.0
// __stdio_common_vsscanf: CRASHLOGGER_PDB(59818@2026.10.24); imported scanner
// ScanTextSecureLocale: GUESS(medium); inferred from the secure scan option and locale
#pragma once

#include "FreeFunction_15acfac.h"

int ScanTextSecureLocale(const char* text, const char* format, __crt_locale_pointers* locale, ...);
