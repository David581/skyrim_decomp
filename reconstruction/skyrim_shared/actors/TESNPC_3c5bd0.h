// Source exposure: mixed (community headers; CrashLogger PDB names; executable RTTI; the pinned image listing; declarations of the included headers, sibling sources among them).
// Code origin: original reconstruction from the pinned image listing; TESNPC member names from community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESNPC: EXE_RTTI
// TESNPC::ChangeHeadPart: CRASHLOGGER_PDB(59818@2026.10.24)
// TESNPC::headParts, TESNPC::numHeadParts, BGSHeadPart, BGSHeadPart::type, BGSHeadPart::extraParts: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetType, HasExtraPart, FreeHeapBlock, a_block, a_part, BGSHeadPart3cb8b0, HeadPartArray, HeadPartCollector3cb8b0, parts, typeMask, Function3ca030, Function3c5850, Function3c5960: GUESS(low) STANDIN
// TESNPC::unk000, unk*, a_newPart, a_parts, a_collector, a_source, a_count, a_destination, a_size, list, count: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_3c39c0.h"
#include "bscore/MemoryManager.h"
#include "skyrim_shared/actors/BGSHeadPart_390a50.h"

// A head part with the members that BGSHeadPart_390a50.h leaves out, as in BGSHeadPart_3cb8b0.h. That header cannot be included:
// it uses an array header without the inline release of a scratch array.
class BGSHeadPart3cb8b0 : public BGSHeadPart
{
public:
    // The kind of part.
    HeadPartType GetType() const { return type; }
    // Whether the part comes with this one.
    bool HasExtraPart(BGSHeadPart3cb8b0* a_part) const { return extraParts.GetItemIndex(a_part) != BSTArrayBase::kNotFound; }

    std::uint8_t                   unk00[0x6C];  // 00
    HeadPartType                   type;         // 6C
    BSTArray<BGSHeadPart3cb8b0*> extraParts;   // 70
};
static_assert(offsetof(BGSHeadPart3cb8b0, type) == 0x6C, "BGSHeadPart3cb8b0::type offset");
static_assert(offsetof(BGSHeadPart3cb8b0, extraParts) == 0x70, "BGSHeadPart3cb8b0::extraParts offset");

using HeadPartArray = BSScrapArray<BGSHeadPart3cb8b0*>;

// Collects head parts together with the parts that come with them.
struct HeadPartCollector3cb8b0
{
    HeadPartArray* parts;     // 00
    std::uint32_t* typeMask;  // 08; one bit for each type that was added
};

BSContainer::ForEachResult Function3ca030(const HeadPartArray& a_parts, const HeadPartCollector3cb8b0& a_collector);  // callee at 0x3ca030

class TESNPC
{
public:
    // Replaces the head part of the new part's type, then rebuilds the list so that each part brings its extra parts.
    void ChangeHeadPart(BGSHeadPart3cb8b0* a_newPart);  // compared: 0x3c5bd0

    // Frees the head part list and zeroes the part count; with no list the count is left as it was.
    void Function3c5850();

    // Merges a list of parts into the destination list.
    void Function3c5960(BGSHeadPart3cb8b0* const* a_source, std::uint32_t a_count, BGSHeadPart3cb8b0**& a_destination,
                        std::uint32_t& a_size);  // callee at 0x3c5960

    std::uint8_t        unk000[0x238];  // 000
    BGSHeadPart3cb8b0** headParts;      // 238
    std::uint8_t        numHeadParts;   // 240
};
static_assert(0x238 == offsetof(TESNPC, headParts), "head part list offset");
static_assert(0x240 == offsetof(TESNPC, numHeadParts), "head part count offset");

// Returns a block to the game heap.
// noexcept: the target's exception data has a terminate state covering the heap calls
inline void FreeHeapBlock(void* a_block) noexcept
{
    MemoryManager::Instance().Deallocate(a_block, false);
}

// Frees the head part list, as the merged TESNPC_3c5850.cpp has it.
inline void TESNPC::Function3c5850()
{
    BGSHeadPart3cb8b0** list = headParts;
    std::uint8_t        count = numHeadParts;
    if (list) {
        FreeHeapBlock(list);
        headParts = nullptr;
        count = 0;
    }
    numHeadParts = count;
}
