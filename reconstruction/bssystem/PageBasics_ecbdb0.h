// Source exposure: mixed (Fallout 4 sibling decompilation, bodies adapted from it; CrashLogger PDB names through the included shared headers; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; page capacity and offsets from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b70000_8_o2.cpp:1270
// BSBTreeFile, PageBasics, PageBasics::InteriorNode, PageBasics::InsertSplit: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// keys, pages, unk3F0, count, kKeyCapacity, kHalf, PageBasics::MoveUp, PageBasics::CopyEntries: GUESS(medium)
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/FreeFunction_545410.h"

namespace BSBTreeFile
{
    // Pages of a B-tree that is stored in a file.
    template <class Key, std::uint32_t Size>
    struct PageBasics
    {
        static constexpr std::uint32_t kKeyCapacity = 50;
        static constexpr std::uint32_t kHalf = kKeyCapacity / 2;

        // Child page i holds the keys below key i; the last child holds the rest.
        struct InteriorNode
        {
            Key keys[kKeyCapacity];                 // 000
            std::uint64_t pages[kKeyCapacity + 1];  // 258
            std::uint32_t unk3F0[3];                // 3F0
            std::uint32_t count;                    // 3FC
        };

        // Moves the entries from a_first to a_last one place up.
        static void MoveUp(InteriorNode* a_node, std::uint32_t a_first, std::uint32_t a_last);  // callee at 0xecca80

        // Copies a_count keys and the pages that belong to them.
        static void CopyEntries(InteriorNode* a_dest, std::uint32_t a_destIndex, const InteriorNode* a_src,
            std::uint32_t a_srcIndex, std::uint32_t a_count);  // callee at 0xecc140

        static void InsertSplit(InteriorNode* a_dest, InteriorNode* a_src, Key& a_key, std::uint64_t a_page,
            std::uint32_t a_position);  // compared: 0xecbdb0
    };

    using IDPages = PageBasics<BSResource::ID, 4096>;
    static_assert(offsetof(IDPages::InteriorNode, pages) == 0x258, "InteriorNode::pages offset");
    static_assert(offsetof(IDPages::InteriorNode, count) == 0x3FC, "InteriorNode::count offset");

    template <>
    void PageBasics<BSResource::ID, 4096>::InsertSplit(InteriorNode* a_dest, InteriorNode* a_src,
        BSResource::ID& a_key, std::uint64_t a_page, std::uint32_t a_position);
}
