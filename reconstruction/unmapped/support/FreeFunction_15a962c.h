// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// __security_init_cookie: CRASHLOGGER_PDB(59818@2026.10.24)
// __security_cookie, __security_cookie_complement, _LARGE_INTEGER, kDefaultCookie, a_time, a_count: GUESS(low)
// _LARGE_INTEGER::u, _LARGE_INTEGER::LowPart, _LARGE_INTEGER::HighPart, _LARGE_INTEGER::QuadPart, _FILETIME, _FILETIME::dwLowDateTime, _FILETIME::dwHighDateTime, GetSystemTimeAsFileTime, GetCurrentThreadId, GetCurrentProcessId, QueryPerformanceCounter: OBSERVED; the imports by name in the image's import table, the members by the public Win32 documentation
#pragma once

#include <cstdint>

struct _FILETIME
{
    unsigned long dwLowDateTime;   // 00
    unsigned long dwHighDateTime;  // 04
};

union _LARGE_INTEGER
{
    struct
    {
        unsigned long LowPart;
        long          HighPart;
    } u;
    long long QuadPart;
};

extern "C" __declspec(dllimport) void __stdcall GetSystemTimeAsFileTime(_FILETIME* a_time);
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentProcessId();
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(_LARGE_INTEGER* a_count);

extern "C" std::uintptr_t __security_cookie;             // data at 0x20da488
extern "C" std::uintptr_t __security_cookie_complement;  // data at 0x20da480

extern "C" void __cdecl __security_init_cookie();  // compared: 0x15a962c
