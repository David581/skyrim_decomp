// Source exposure: mixed (the public Fallout 4 sibling source (f4_decomp); community declarations through the included headers; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the strings are plain character pointers here, and the layout follows the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSLog::WriteEntry from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cf0000_3_f4.cpp (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cf0000_3_f4.cpp:242
// BSLog, WriteEntry, sLogName, sLogPath, bAddTimestamps, uiLogsToKeep, kBufferLock, pBuffer, uiBufferSizeC, pWritePos, pReadPos, bFolderExists, bFileOpen: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ScrapHeap, Allocate, Deallocate, GetThreadScrapHeap, a_size, a_alignment: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FormatString, a_format, Write_ffa3f0, a_buffer, a_manager, a_reserved, the names of the global strings, a_entry, a_flush: GUESS(low)
// a_block: GUESS(low); CommonLib's Deallocate calls it a_mem
// tm, tm_sec, tm_min, tm_hour, tm_mday, tm_mon, tm_year, tm_wday, tm_yday, tm_isdst, _time64, _localtime64_s, strftime: STANDIN GUESS(low); the C runtime's own names, declared here in place of its time header
// a_time, a_result: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLockGuard_9c2260.h"
#include "bscore/MemoryManager.h"

// The line formats: with and without the time in front, and the time itself.
extern const char g_timedEntryFormat_1a71680[];
extern const char g_entryFormat_17f6b9c[];
extern const char g_timeFormat_1a715e8[];

// The end of a line, and an empty text.
extern const char g_newline_1b580c4[];
extern const char g_emptyText_1b58020[];

// A calendar time split into its parts, as the C runtime lays it out.
struct tm
{
    int tm_sec;    // 00
    int tm_min;    // 04
    int tm_hour;   // 08
    int tm_mday;   // 0C
    int tm_mon;    // 10
    int tm_year;   // 14
    int tm_wday;   // 18
    int tm_yday;   // 1C
    int tm_isdst;  // 20
};
static_assert(sizeof(tm) == 0x24, "tm size");

// The C runtime's clock, its split into local time and its text form, imported from the runtime library.
extern "C" __declspec(dllimport) std::int64_t _time64(std::int64_t* a_time);
extern "C" __declspec(dllimport) int _localtime64_s(tm* a_result, const std::int64_t* a_time);
extern "C" __declspec(dllimport) std::size_t strftime(char* a_buffer, std::size_t a_size, const char* a_format, const tm* a_time);

// Writes formatted text into a buffer; callee at 0x118990.
int FormatString(char* a_buffer, std::size_t a_size, const char* a_format, ...);

// A heap for short-lived blocks of one thread.
class ScrapHeap
{
public:
    void* Allocate(std::size_t a_size, std::size_t a_alignment);  // callee at 0xcdf660
    void  Deallocate(void* a_block);                              // callee at 0xcdfc60
};

ScrapHeap* GetThreadScrapHeap(MemoryManager* a_manager, std::uint32_t a_reserved);  // callee at 0xcdd7e0

// A text log that keeps a few of its older files.
class BSLog
{
public:
    bool WriteEntry(const char* a_entry, bool a_flush);                            // compared: 0xffa1a0
    bool Write_ffa3f0(const char* a_buffer, std::uint32_t a_size, bool a_flush);  // callee at 0xffa3f0

    const char*   sLogName;        // 00
    const char*   sLogPath;        // 08
    bool          bAddTimestamps;  // 10
    std::uint32_t uiLogsToKeep;    // 14
    BSSpinLock    kBufferLock;     // 18
    char*         pBuffer;         // 20
    std::uint32_t uiBufferSizeC;   // 28
    char*         pWritePos;       // 30
    char*         pReadPos;        // 38
    bool          bFolderExists;   // 40
    bool          bFileOpen;       // 41
};
static_assert(offsetof(BSLog, kBufferLock) == 0x18, "BSLog::kBufferLock offset");
static_assert(offsetof(BSLog, bFolderExists) == 0x40, "BSLog::bFolderExists offset");
