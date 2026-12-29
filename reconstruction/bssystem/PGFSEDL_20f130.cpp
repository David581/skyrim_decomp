// Source exposure: mixed (sibling decompilation momusdigital/f4_decomp, bodies adapted from it; similar sibling bodies, named below, found by the origin check after drafting and not opened; the pinned image listing; through bssystem/PGFSEDL_20f130.h, unmapped/support/FreeFunction_10c1d0.h and unmapped/support/FreeFunction_10c240.h, labelled there: CrashLogger PDB names, community declarations).
// Code origin: adapted from the Fallout 4 decompilation; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ce0000_9_o2.cpp:368
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c80000_8_f4.cpp:388 resembles BSBTreeFile::PGFSEDL::BalancedInsert (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cb0000_4_f4.cpp:153 resembles BSBTreeFile::PGFSEDL::MoveLeft (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cb0000_4_f4.cpp:144 resembles BSBTreeFile::PGFSEDL::MoveRight (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b70000_6_f4.cpp:371 resembles BSBTreeFile::PGFSEDL::MoveToNode (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cb0000_4_f4.cpp:162 resembles BSBTreeFile::PGFSEDL::ShiftRight (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Adapted bodies: BSBTreeFile::PGFSEDL::BalancedInsert, MoveToNode, MoveRight, MoveLeft and ShiftRight here, QActiveCount and SetActiveCount in PGFSEDL_20f130.h, all from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ce0000_9_o2.cpp (CC0-1.0); the other sibling files named above hold similar bodies, which were not used
// Function10c1d0, Function10c240: from unmapped/support/FreeFunction_10c1d0.h and unmapped/support/FreeFunction_10c240.h, labelled there
// bytes, distance, leftCount, rightCount, done, kept, moved, rightPosition, rest: GUESS(low)
// 0x20f130 BSBTreeFile::PGFSEDL<Entry20f130,unsigned __int64,1024>::BalancedInsert
// CI hash: 0x20f130 ?BalancedInsert@?$PGFSEDL@UEntry20f130@@_K$0EAA@@BSBTreeFile@@SA_NPEAULeafNode@12@00AEBUEntry20f130@@IPEAUInteriorNode@?$PageBasics@_K$0EAA@@2@IAEAI@Z
// 0x20ed40 BSBTreeFile::PGFSEDL<Entry20ed40,unsigned __int64,1024>::BalancedInsert
// CI hash: 0x20ed40 ?BalancedInsert@?$PGFSEDL@UEntry20ed40@@_K$0EAA@@BSBTreeFile@@SA_NPEAULeafNode@12@00AEBUEntry20ed40@@IPEAUInteriorNode@?$PageBasics@_K$0EAA@@2@IAEAI@Z
// 0xeca980 BSBTreeFile::PGFSEDL<Entryeca980,BSResource::ID,1024>::BalancedInsert
// CI hash: 0xeca980 ?BalancedInsert@?$PGFSEDL@UEntryeca980@@UID@BSResource@@$0EAA@@BSBTreeFile@@SA_NPEAULeafNode@12@00AEBUEntryeca980@@IPEAUInteriorNode@?$PageBasics@UID@BSResource@@$0EAA@@2@IAEAI@Z
#include "PGFSEDL_20f130.h"

#include <cstring>
#include <new>

#include "unmapped/support/FreeFunction_10c1d0.h"
#include "unmapped/support/FreeFunction_10c240.h"

namespace BSBTreeFile
{
    // Copies a_count entries to another page.
    template <class Entry, class Key, std::uint32_t Size>
    inline void PGFSEDL<Entry, Key, Size>::MoveToNode(LeafNode* a_dest, std::uint32_t a_destIndex, const LeafNode* a_source, std::uint32_t a_sourceIndex, std::uint32_t a_count)
    {
        if (a_count) {
            const std::uint32_t bytes = a_count * static_cast<std::uint32_t>(sizeof(Entry));
            Function10c240(&a_dest->entries[a_destIndex], bytes, &a_source->entries[a_sourceIndex], bytes);
        }
    }

    // Moves a_count entries within a page from a_first up to a_destIndex.
    template <class Entry, class Key, std::uint32_t Size>
    inline void PGFSEDL<Entry, Key, Size>::MoveRight(LeafNode* a_node, std::uint32_t a_first, std::uint32_t a_destIndex, std::uint32_t a_count)
    {
        const std::uint32_t distance = a_destIndex - a_first;
        if (distance && a_count) {
            const std::uint32_t bytes = a_count * static_cast<std::uint32_t>(sizeof(Entry));
            Function10c1d0(&a_node->entries[a_destIndex], bytes, &a_node->entries[a_first], bytes);
        }
    }

    // Moves a_count entries within a page from a_first down to a_destIndex.
    template <class Entry, class Key, std::uint32_t Size>
    inline void PGFSEDL<Entry, Key, Size>::MoveLeft(LeafNode* a_node, std::uint32_t a_destIndex, std::uint32_t a_first, std::uint32_t a_count)
    {
        const std::uint32_t distance = a_first - a_destIndex;
        if (distance && a_count) {
            const std::uint32_t bytes = a_count * static_cast<std::uint32_t>(sizeof(Entry));
            Function10c1d0(&a_node->entries[a_destIndex], bytes, &a_node->entries[a_first], bytes);
        }
    }

    // Moves the entries from a_first up to, but not including, a_end one place up.
    template <class Entry, class Key, std::uint32_t Size>
    inline void PGFSEDL<Entry, Key, Size>::ShiftRight(LeafNode* a_node, std::uint32_t a_first, std::uint32_t a_end)
    {
        const std::uint32_t count = a_end - a_first;
        if (count) {
            const std::uint32_t bytes = count * static_cast<std::uint32_t>(sizeof(Entry));
            // NOTE: original uses the library's memmove_s here, and in the other moves Function10c1d0, a copy of the same function.
            memmove_s(a_node->entries + a_first + 1, bytes, a_node->entries + a_first, bytes);
        }
    }

    // Inserts an entry into a full page by moving entries over to a neighbour that has room, so that the two hold about the same number.
    // The right neighbour comes first; a missing one counts as full. a_parent gets the highest key of the lower one of the two pages, and
    // a_changed says which neighbour was changed. Returns false, and changes no page, when neither has room.
    template <class Entry, class Key, std::uint32_t Size>
    bool PGFSEDL<Entry, Key, Size>::BalancedInsert(LeafNode* a_left, LeafNode* a_right, LeafNode* a_node, const Entry& a_entry, std::uint32_t a_position,
        InteriorNode* a_parent, std::uint32_t a_parentPosition, std::uint32_t& a_changed)
    {
        const std::uint32_t leftCount = a_left ? QActiveCount(a_left) : kEntryCapacity;
        const std::uint32_t rightCount = a_right ? QActiveCount(a_right) : kEntryCapacity;
        bool                done = false;
        if (rightCount < kEntryCapacity) {
            const std::uint32_t kept = (rightCount + kEntryCapacity) / 2;
            const std::uint32_t moved = kEntryCapacity - kept;
            MoveRight(a_right, 0, moved, rightCount);
            if (a_position <= kept) {
                MoveToNode(a_right, 0, a_node, kept, moved);
                ShiftRight(a_node, a_position, kept);
                new (&a_node->entries[a_position]) Entry(a_entry);
            } else {
                const std::uint32_t rightPosition = a_position - kept;
                MoveToNode(a_right, 0, a_node, kept + 1, rightPosition - 1);
                new (&a_right->entries[rightPosition - 1]) Entry(a_entry);
                MoveToNode(a_right, rightPosition, a_node, a_position, kEntryCapacity - a_position);
            }
            SetActiveCount(a_node, kept + 1);
            SetActiveCount(a_right, rightCount + moved);
            AssignKey(a_parent->keys[a_parentPosition], a_node->entries[kept].GetKey());
            a_changed = kRightChanged;
            done = true;
        } else if (leftCount < rightCount) {
            const std::uint32_t kept = (leftCount + kEntryCapacity) / 2;
            const std::uint32_t moved = kEntryCapacity - kept;
            if (moved <= a_position) {
                MoveToNode(a_left, leftCount, a_node, 0, moved);
                MoveLeft(a_node, 0, moved, a_position - moved);
                new (a_node->entries + a_position - moved) Entry(a_entry);
                MoveLeft(a_node, a_position - moved + 1, a_position, kEntryCapacity - a_position);
            } else {
                MoveToNode(a_left, leftCount, a_node, 0, a_position);
                new (&a_left->entries[leftCount + a_position]) Entry(a_entry);
                const std::uint32_t rest = moved - a_position - 1;
                MoveToNode(a_left, leftCount + a_position + 1, a_node, a_position, rest);
                MoveLeft(a_node, 0, rest + a_position, kept + 1);
            }
            SetActiveCount(a_node, kept + 1);
            SetActiveCount(a_left, leftCount + moved);
            AssignKey(a_parent->keys[a_parentPosition - 1], a_left->entries[leftCount + moved - 1].GetKey());
            a_changed = kLeftChanged;
            done = true;
        } else {
            a_changed = 0;
        }
        return done;
    }

    template bool PGFSEDL<Entry20f130, std::uint64_t, 1024>::BalancedInsert(LeafNode*, LeafNode*, LeafNode*, const Entry20f130&, std::uint32_t, InteriorNode*, std::uint32_t, std::uint32_t&);
    template bool PGFSEDL<Entry20ed40, std::uint64_t, 1024>::BalancedInsert(LeafNode*, LeafNode*, LeafNode*, const Entry20ed40&, std::uint32_t, InteriorNode*, std::uint32_t, std::uint32_t&);
    template bool PGFSEDL<Entryeca980, BSResource::ID, 1024>::BalancedInsert(LeafNode*, LeafNode*, LeafNode*, const Entryeca980&, std::uint32_t, InteriorNode*, std::uint32_t, std::uint32_t&);
}
