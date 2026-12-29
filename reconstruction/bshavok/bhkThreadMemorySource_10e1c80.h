// Source exposure: mixed (sibling decompilation code through the merged unit named below; community headers; CrashLogger PDB names and layouts; names from a sibling symbol file through MemoryManager.h; names from the 2013 symbol map through BSCriticalSection_5eec80.h; the pinned image listing).
// Code origin: adapted from the merged bhkThreadMemorySource::blockAlloc (reconstruction/bshavok/bhkThreadMemorySource_10e1ae0.cpp), which follows the sibling body cited below; checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: bhkThreadMemorySource::BufAlloc, from bhkThreadMemorySource::blockAlloc in reconstruction/bshavok/bhkThreadMemorySource_10e1ae0.cpp
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141e21e10.cpp:40 bhkThreadMemorySource::bufAlloc (CC0-1.0; through the merged unit named above)
// bhkThreadMemorySource, IMemoryHeap, lock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// body: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BufAlloc: CRASHLOGGER_PDB(59818@2026.10.24); the slot name of the included hkMemoryAllocator_aaa830.h
// a_reqNumBytesInOut: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Allocate10e3660, a_bytes, a_got, HandleFailedAllocation_cdde40, a_manager, a_heap, a_attempt, a_retry, GetBlockSize_cddb50, a_block, a_aligned: GUESS(low); as in the merged bhkThreadMemorySource_10e1ae0.h
// hkMemoryAllocator: from bshavok/hkMemoryAllocator_aaa830.h; BSCriticalSection, BSAutoLock: from bscore/BSCriticalSection_5eec80.h; MemoryManager: from bscore/MemoryManager.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/BSCriticalSection_5eec80.h"
#include "../bscore/MemoryManager.h"
#include "hkMemoryAllocator_aaa830.h"

// The engine's heap interface; only its table matters here.
class IMemoryHeap
{
public:
    virtual ~IMemoryHeap();  // 00
};

// Gives a thread's Havok allocators their blocks. Declared again because the merged view in bhkThreadMemorySource_10e1ae0.h
// has an allocator interface without the slot of this function.
class bhkThreadMemorySource : public hkMemoryAllocator, public IMemoryHeap
{
public:
    void* BufAlloc(std::int32_t& a_reqNumBytesInOut) override;  // 03, compared: 0x10e1c80

private:
    void* Allocate10e3660(std::size_t a_bytes, std::int32_t& a_got);  // callee at 0x10e3660

    BSCriticalSection lock;  // 10
};

std::uint32_t HandleFailedAllocation_cdde40(MemoryManager* a_manager, IMemoryHeap* a_heap, std::uint32_t a_attempt, bool* a_retry);  // callee at 0xcdde40
std::size_t   GetBlockSize_cddb50(MemoryManager* a_manager, void* a_block, bool a_aligned);                                             // callee at 0xcddb50
