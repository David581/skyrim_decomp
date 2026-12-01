// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community source).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkMemoryAllocator::sub_1409C7AF0: CRASHLOGGER_PDB(59818@2026.10.24)
// hkMemoryAllocator, hkMemoryAllocator::BlockAlloc, hkMemoryAllocator::BlockFree: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkMemoryBlockHeader, next, size: GUESS(low)
#pragma once

#include <cstdint>

// 16-byte header kept in front of a block handed out by the allocator; the
// freed size is the stored payload size plus the header itself.
struct hkMemoryBlockHeader
{
    void*        next;  // 00
    std::int32_t size;  // 08
};
static_assert(sizeof(hkMemoryBlockHeader) == 0x10, "hkMemoryBlockHeader size");

class hkMemoryAllocator
{
public:
    virtual ~hkMemoryAllocator();                                        // 00
    virtual void* BlockAlloc(std::int32_t a_numBytes) = 0;               // 01
    virtual void  BlockFree(void* a_ptr, std::int32_t a_numBytes) = 0;  // 02

    void sub_1409C7AF0(void* a_ptr);
};
