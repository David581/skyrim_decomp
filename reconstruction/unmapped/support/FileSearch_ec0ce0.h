// Source exposure: mixed (community headers through the included BSFile_ebe820.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FileSearch_ec0ce0, Next, ErrorCode, kNone, kNoFile, InvalidHandle, find, data, path, error, a_done, FindNextFileA, a_find, a_data: GUESS(low); the records and imports follow the Win32 types and calls
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bssystem/BSFile_ebe820.h"

extern "C" __declspec(dllimport) int __stdcall FindNextFileA(void* a_find, FindData* a_data);

// Walks through the files that match a path.
class FileSearch_ec0ce0
{
public:
    // guess: only the numbers are known.
    enum ErrorCode : std::uint32_t
    {
        kNone = 0,
        kNoFile = 7,
    };

    // The handle the system returns when nothing matches.
    static void* InvalidHandle() { return reinterpret_cast<void*>(static_cast<std::intptr_t>(-1)); }

    ErrorCode Next(bool& a_done);  // compared: 0xec0ce0

    void*     find;       // 000
    FindData  data;       // 008
    char      path[260];  // 148
    ErrorCode error;      // 24C
};
static_assert(offsetof(FileSearch_ec0ce0, path) == 0x148, "path offset");
static_assert(offsetof(FileSearch_ec0ce0, error) == 0x24C, "error offset");
