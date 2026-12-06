// Source exposure: mixed (community declarations; permitted sibling game code, resemblance only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Script, SCRIPT_HEADER, header, text, data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager: see the shared header it comes from
// Script::AssignText, FreeScriptBlock, AllocateClearedScriptBlock, block, byteCount, replacement, length, unk00, unk0C: GUESS(low)
// Adapted bodies: Script::AssignText resembles, same shape, Script::SetText in momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesscript.cpp:673 (CC0-1.0); that body was not opened while drafting, and no name is taken from it (its names are Xbox 360 symbol derived).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesscript.cpp:673 (resemblance only)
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
static_assert(0x18 == sizeof(SCRIPT_HEADER), "header size");

class Script
{
public:
    // Replaces the source text with a copy of replacement, or drops it when replacement is null.
    void AssignText(const char* replacement);

    std::uint64_t unk00[0x4];
    // 20
    SCRIPT_HEADER header;
    // 38
    char* text;
    // 40
    char* data;
};
static_assert(0x38 == offsetof(Script, text), "source text place");
