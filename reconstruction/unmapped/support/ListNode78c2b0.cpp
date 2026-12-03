// Source exposure: mixed (pinned image listing; sibling source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x17f760 (unmapped/support/ListNode17f760): source copied, names replaced by placeholders.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:62
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:5561
// SPDX-License-Identifier: CC0-1.0
// 0x78c2b0 ListNode78c2b0::RemoveAll
// CI hash: 0x78c2b0 ?RemoveAll@ListNode78c2b0@@QEAAXP6AXPEAU1@PEAX@Z1@Z
#include "ListNode78c2b0.h"

// Removes and destroys all trailing nodes in the linked list and clears the head item.
void ListNode78c2b0::RemoveAll(void (*a_delete)(ListNode78c2b0*, void*), void* a_data)
{
    while (next) {
        ListNode78c2b0* curNext = next->next;
        next->next = 0;
        if (a_delete) {
            a_delete(next, a_data);
        } else {
            delete next;
        }
        next = curNext;
    }
    item = 0;
}
