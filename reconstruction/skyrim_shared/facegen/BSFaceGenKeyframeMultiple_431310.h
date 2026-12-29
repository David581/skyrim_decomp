// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; the shared AutoMemContext header).
// Code origin: original reconstruction from the pinned image listing and the community declarations; no sibling body was used
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFaceGenKeyframe, BSFaceGenKeyframe::~BSFaceGenKeyframe, BSFaceGenKeyframe::type, BSFaceGenKeyframe::unk0C: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view with the destructor defined in place, as the image has it
// BSFaceGenKeyframeMultiple, BSFaceGenKeyframeMultiple::~BSFaceGenKeyframeMultiple: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager, MemoryManager::Deallocate: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what this destructor uses
// MemoryManager::EnsureInit: CRASHLOGGER_PDB(59818@2026.10.24)
// g_memoryManager369a810, g_memoryManagerState369ac98: GUESS(low); the same globals as in skyrim_shared/extradata/ExtraDataList_1693e0.h
// FreeToGameHeap, isZero, a_ptr, a_state, memContext: GUESS(low)
// BSFaceGenKeyframeMultiple::values, BSFaceGenKeyframeMultiple::count, a_alignmentRequired: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"

class MemoryManager
{
public:
    void EnsureInit(std::int32_t* a_state);                    // callee at 0xcde810
    void Deallocate(void* a_ptr, bool a_alignmentRequired);   // callee at 0xcde6a0
};

extern MemoryManager g_memoryManager369a810;
extern std::int32_t  g_memoryManagerState369ac98;

// Hands a block back to the game heap; the heap is set up first when that has not happened yet.
// noexcept: the target's exception data has a terminate state covering this call
inline void FreeToGameHeap(void* a_ptr) noexcept
{
    if (g_memoryManagerState369ac98 != 2) {
        g_memoryManager369a810.EnsureInit(&g_memoryManagerState369ac98);
    }
    g_memoryManager369a810.Deallocate(a_ptr, false);
}

class BSFaceGenKeyframe
{
public:
    virtual ~BSFaceGenKeyframe() {}  // 00

    std::uint32_t type;   // 08
    float         unk0C;  // 0C
};
static_assert(sizeof(BSFaceGenKeyframe) == 0x10, "BSFaceGenKeyframe size");

class BSFaceGenKeyframeMultiple : public BSFaceGenKeyframe
{
public:
    ~BSFaceGenKeyframeMultiple() override;  // 00; compared: 0x431310

    float*        values;  // 10
    std::uint32_t count;   // 18
    bool          isZero;  // 1C
};
static_assert(offsetof(BSFaceGenKeyframeMultiple, values) == 0x10, "BSFaceGenKeyframeMultiple::values offset");
static_assert(offsetof(BSFaceGenKeyframeMultiple, isZero) == 0x1C, "BSFaceGenKeyframeMultiple::isZero offset");
static_assert(sizeof(BSFaceGenKeyframeMultiple) == 0x20, "BSFaceGenKeyframeMultiple size");
