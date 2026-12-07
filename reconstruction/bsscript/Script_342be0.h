// Source exposure: mixed (community declarations; permitted sibling game code; the pinned image listing).
// Code origin: adapted from the cited sibling body (call order); declarations from labelled community headers and the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesscript.cpp:194
// Script::ClearData: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); body adapted, name not taken from it
// Script, Script::ClearData, text, data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager: see the shared header it comes from
// Script::ReleaseVariables, Script::ReleaseReferencedObjects, ReleaseScriptBuffer, block, Slot01, Slot02, Slot03, Slot04, unk08, unk38Prefix: GUESS(low)
// 0x342be0 Script::ClearData
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/MemoryManager.h"

// Returns a block to the process allocator.
inline void ReleaseScriptBuffer(void* block)
{
    MemoryManager::Instance().Deallocate(block, false);
}

class Script
{
public:
    virtual ~Script();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    // 05
    virtual void ClearData();  // compared: 0x342be0

    void ReleaseVariables();
    void ReleaseReferencedObjects();

    std::uint64_t unk08[0x6];
    // 38
    char* text;
    // 40
    char* data;
};
static_assert(offsetof(Script, data) == 0x40, "compiled data place");
