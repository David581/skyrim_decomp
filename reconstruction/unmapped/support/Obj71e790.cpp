// Source exposure: mixed (pinned image listing; sibling source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x241140 (unmapped/support/Obj241140): source copied, names replaced by placeholders.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004a0000_o2.cpp:39869
// SPDX-License-Identifier: CC0-1.0
// 0x71e790 Obj71e790::CountNonNull
// CI hash: 0x71e790 ?CountNonNull@Obj71e790@@SAIPEBUNode71e790@@@Z
#include "Obj71e790.h"

// Count linked-list nodes that hold a non-null item pointer.
std::uint32_t Obj71e790::CountNonNull(const Node71e790* head)
{
    std::uint32_t count = 0;
    for (const Node71e790* node = head; node != nullptr; node = node->next)
    {
        if (node->item != nullptr)
        {
            ++count;
        }
    }
    return count;
}
