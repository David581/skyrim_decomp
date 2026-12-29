// Source exposure: mixed (sibling sources; community declarations and run-time type information through the included header; the pinned image listing).
// Code origin: the bodies follow the cited sibling file and are corrected to the pinned image listing; names are labelled below.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405b0000_5_o2.cpp:463 resembles TESNPC::GetHeadPart (found by the origin check after the unit was written; CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405b0000_9_f4_mbsscraparray-bstarray.cpp:98
// Adapted bodies: TESNPC::GetHeadPart and TESNPC::ClearHeadParts, and TESNPC::RemoveHeadType in the .cpp (CC0-1.0)
// TESNPCHelper, MergeHeadPartsFunctor, parts, count: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// FreeHeadPartList, a_block: GUESS(low)
// BGSHeadPart, BSScrapArray, BSTArray, TESNPC: from TESNPC_3bf7f0.h, labelled there; MemoryManager: from bscore/MemoryManager.h, labelled there
#pragma once

#include "../../bscore/MemoryManager.h"
#include "TESNPC_3bf7f0.h"

namespace TESNPCHelper
{
    // Collects head parts and the parts they bring along.
    struct MergeHeadPartsFunctor
    {
        BSScrapArray<BGSHeadPart*>* parts;  // 00
        std::uint32_t*              count;  // 08; one bit for each type already present
    };
}

// Gives a head part list back to the game heap.
// noexcept: the pinned image guards this release with a terminate state of its own, inside a function that may throw
inline void FreeHeadPartList(BGSHeadPart** a_block) noexcept
{
    MemoryManager::Instance().Deallocate(a_block, false);
}

// The character's part of a type, or null.
inline BGSHeadPart* TESNPC::GetHeadPart(BGSHeadPart::HeadPartType aeType)
{
    BGSHeadPart* found = nullptr;
    for (std::uint32_t i = 0; !found && i < numHeadParts; ++i) {
        BGSHeadPart* current = headParts[i];
        if (current && aeType == current->type) {
            found = current;
        }
    }
    return found;
}

// Forgets all head parts.
inline void TESNPC::ClearHeadParts()
{
    std::uint32_t partCount = numHeadParts;
    BGSHeadPart** list = headParts;
    if (list) {
        FreeHeadPartList(list);
        headParts = nullptr;
        partCount = 0;
    }
    numHeadParts = static_cast<std::uint8_t>(partCount);
}
