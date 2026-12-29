// Source exposure: mixed (the public Fallout 4 sibling source (f4_decomp); community declarations through the included headers; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the strings are plain character pointers here, and the layout follows the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: BSLog::WriteEntry from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cf0000_3_f4.cpp (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cf0000_3_f4.cpp:242
// 0xffa1a0 BSLog::WriteEntry
// CI hash: 0xffa1a0 ?WriteEntry@BSLog@@QEAA_NPEBD_N@Z
#include "BSLog_ffa1a0.h"

#include <cstring>

// Adds one line to the log, with the time in front of it when the log wants that.
bool BSLog::WriteEntry(const char* a_entry, bool a_flush)
{
    BSSpinLockGuard guard(kBufferLock);
    if (bFileOpen && a_entry) {
        const std::uint32_t length = static_cast<std::uint32_t>(strlen(a_entry));
        const bool addNewline = length == 0 || a_entry[length - 1] != '\n';
        std::uint32_t bytes = length + (addNewline ? 1 : 0);
        char* buffer;
        if (bAddTimestamps) {
            std::int64_t now;
            _time64(&now);
            tm local;
            _localtime64_s(&local, &now);
            char timestamp[260];
            strftime(timestamp, sizeof(timestamp), g_timeFormat_1a715e8, &local);
            bytes += static_cast<std::uint32_t>(strlen(timestamp)) + 1;
            const std::uint32_t capacity = bytes + 1;
            buffer = static_cast<char*>(GetThreadScrapHeap(&MemoryManager::Instance(), 0)->Allocate(capacity, 8));
            FormatString(buffer, capacity, g_timedEntryFormat_1a71680, timestamp, a_entry, addNewline ? g_newline_1b580c4 : g_emptyText_1b58020);
        } else {
            const std::uint32_t capacity = bytes + 1;
            buffer = static_cast<char*>(GetThreadScrapHeap(&MemoryManager::Instance(), 0)->Allocate(capacity, 8));
            FormatString(buffer, capacity, g_entryFormat_17f6b9c, a_entry, addNewline ? g_newline_1b580c4 : g_emptyText_1b58020);
        }
        Write_ffa3f0(buffer, bytes, a_flush);
        GetThreadScrapHeap(&MemoryManager::Instance(), 0)->Deallocate(buffer);
    }
    // NOTE: original: the result is false even when the line was written.
    return false;
}
