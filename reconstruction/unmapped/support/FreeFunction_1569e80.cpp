// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// 0x1569e80 Function1569e80
// Adapted bodies: none
#include "FreeFunction_1569e80.h"

// Removes the item at the position, moves the position on and hands the item's object back.
ObjectPtr_1569e80 ObjectList_1569e80::Function1569e80(ListItem_1569e80*& a_pos)
{
    ListItem_1569e80* item = a_pos;
    if (item == head) {
        a_pos = item->next;
        return RemoveHead();
    }
    if (item == tail) {
        a_pos = nullptr;
        return RemoveTail();
    }
    ListItem_1569e80* prev = item->prev;
    ListItem_1569e80* next = item->next;
    a_pos = next;
    if (prev) {
        prev->next = next;
    }
    if (next) {
        next->prev = prev;
    }
    ObjectPtr_1569e80 element = item->element;
    FreeListItem_1569e80(item);
    --size;
    return element;
}
