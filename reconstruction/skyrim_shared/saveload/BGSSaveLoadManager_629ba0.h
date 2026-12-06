// Source exposure: mixed (the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSSaveLoadManager: EXE_RTTI
// FileTimeToSystemTime, FILETIME, SYSTEMTIME, dwLowDateTime, dwHighDateTime, wYear, wMonth, wDayOfWeek, wDay, wHour, wMinute, wSecond, wMilliseconds: OBSERVED; the Windows import the image calls and its documented structures
// BGSSaveLoadManager::Function629ba0, BGSSaveLoadManager::CurrentFileTime61f430, FormatBuffer118990, g_stampFormat190b328: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct FILETIME
{
    std::uint32_t dwLowDateTime;
    std::uint32_t dwHighDateTime;
};

struct SYSTEMTIME
{
    std::uint16_t wYear;
    std::uint16_t wMonth;
    std::uint16_t wDayOfWeek;
    std::uint16_t wDay;
    std::uint16_t wHour;
    std::uint16_t wMinute;
    std::uint16_t wSecond;
    std::uint16_t wMilliseconds;
};

extern "C" __declspec(dllimport) int __stdcall FileTimeToSystemTime(const FILETIME* a_fileTime, SYSTEMTIME* a_systemTime);

// Writes a formatted string into a_buffer; callee at 0x118990, not compared here.
int FormatBuffer118990(char* a_buffer, std::size_t a_size, const char* a_format, ...);

// the six-field date and time stamp layout
extern const char g_stampFormat190b328[];

class BGSSaveLoadManager
{
public:
    static void CurrentFileTime61f430(FILETIME* a_time);

    // Writes the current date and time as one run of digits into a path sized buffer.
    static void Function629ba0(char* a_stamp);  // compared: 0x629ba0
};
