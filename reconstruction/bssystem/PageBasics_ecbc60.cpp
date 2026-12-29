// Source exposure: mixed (names from the Fallout 4 sibling decompilation; CrashLogger PDB names through the included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the declaration of InsertSplit follows the cited sibling, which has no body for it.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b70000_7_o2.cpp:1141
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xecbc60 BSBTreeFile::PGFSEDL<Recordecbc60 const *,BSResource::ID,1024>::InsertSplit
// CI hash: 0xecbc60 ?InsertSplit@?$PGFSEDL@PEBURecordecbc60@@UID@BSResource@@$0EAA@@BSBTreeFile@@SAXPEAULeafNode@12@0AEBQEBURecordecbc60@@IAEAUID@BSResource@@@Z
// Adapted bodies: none
#include "PageBasics_ecbc60.h"

#include <string.h>

#include "unmapped/support/FreeFunction_10c240.h"

// Copies an identifier: the directory first, then the file and extension as one 64-bit key.
inline void AssignID(BSResource::ID& a_dest, const BSResource::ID& a_src)
{
    a_dest.dir = a_src.dir;
    const std::uint64_t fileKey = a_src.GetFileKey();
    a_dest.file = static_cast<std::uint32_t>(fileKey);
    a_dest.ext = static_cast<std::uint32_t>(fileKey >> 32);
}

// Copies a_count entries from one page to another.
template <class Entry, class Key, std::uint32_t Size>
inline void BSBTreeFile::PGFSEDL<Entry, Key, Size>::CopyEntries(LeafNode* a_dest, std::uint32_t a_destIndex, const LeafNode* a_src,
    std::uint32_t a_srcIndex, std::uint32_t a_count)
{
    if (a_count != 0) {
        const std::uint32_t bytes = a_count * sizeof(Entry);
        Function10c240(&a_dest->EntryA[a_destIndex], bytes, &a_src->EntryA[a_srcIndex], bytes);
    }
}

// Moves the entries from a_first to a_last one place up.
template <class Entry, class Key, std::uint32_t Size>
inline void BSBTreeFile::PGFSEDL<Entry, Key, Size>::MoveUp(LeafNode* a_node, std::uint32_t a_first, std::uint32_t a_last)
{
    const std::uint32_t moved = a_last - a_first;
    if (moved != 0) {
        const std::uint32_t bytes = moved * sizeof(Entry);
        memmove_s(a_node->EntryA + a_first + 1, bytes, a_node->EntryA + a_first, bytes);
    }
}

// Splits the full page a_src in two and inserts a_entry at a_position on the way. The upper half goes to a_dest;
// a_splitKey becomes the identifier of the last entry that stays in a_src.
template <class Entry, class Key, std::uint32_t Size>
void BSBTreeFile::PGFSEDL<Entry, Key, Size>::InsertSplit(LeafNode* a_dest, LeafNode* a_src, const Entry& a_entry,
    std::uint32_t a_position, Key& a_splitKey)
{
    if (a_position < kHalf) {
        CopyEntries(a_dest, 0, a_src, kHalf, kHalf);
        MoveUp(a_src, a_position, kHalf);
        a_src->EntryA[a_position] = a_entry;
        a_src->count = kLeafFlag | (kHalf + 1);
        a_dest->count = kLeafFlag | kHalf;
        AssignID(a_splitKey, a_src->EntryA[kHalf]->id);
    } else {
        a_position -= kHalf;
        CopyEntries(a_dest, 0, a_src, kHalf, a_position);
        a_dest->EntryA[a_position] = a_entry;
        CopyEntries(a_dest, a_position + 1, a_src, kHalf + a_position, kHalf - a_position);
        a_src->count = kLeafFlag | kHalf;
        a_dest->count = kLeafFlag | (kHalf + 1);
        AssignID(a_splitKey, a_src->EntryA[kHalf - 1]->id);
    }
}

template void BSBTreeFile::RecordPages::InsertSplit(LeafNode*, LeafNode*, const Recordecbc60* const&, std::uint32_t, BSResource::ID&);
