// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Script, SCRIPT_HEADER, header, data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SCRIPT_HEADER::dataSize: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryManager: see the shared header it comes from
// Script::SetCompiledData, FreeScriptBlock, AllocateClearedScriptBlock, block, bytes, byteCount, compiledBytes, unk00, unk0C, unk30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../bscore/MemoryManager.h"

// Returns a block to the process allocator.
inline void FreeScriptBlock(void* block)
{
    MemoryManager::Instance().Deallocate(block, false);
}

// Takes a block of byteCount bytes from the process allocator and clears it.
inline void* AllocateClearedScriptBlock(std::size_t byteCount)
{
    void* block = MemoryManager::Instance().Allocate(byteCount, 0, false);
    std::memset(block, 0, byteCount);
    return block;
}

struct SCRIPT_HEADER
{
    // 00
    std::uint64_t unk00;
    // 08
    std::uint32_t dataSize;
    // 0C
    std::uint32_t unk0C[0x3];
};
static_assert(0x18 == sizeof(SCRIPT_HEADER), "header byteCount");

class Script
{
public:
    // Replaces the compiled data with a copy of byteCount bytes from compiledBytes.
    void SetCompiledData(std::uint32_t byteCount, const void* compiledBytes);

    std::uint64_t unk00[0x4];
    // 20
    SCRIPT_HEADER header;
    // 38
    char* text;
    // 40
    char* data;
};
static_assert(0x40 == offsetof(Script, data), "compiled data place");
