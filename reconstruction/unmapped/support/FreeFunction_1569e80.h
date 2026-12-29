// Source exposure: mixed (community declarations, those of the included header among them; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// next, prev, element, head, tail, size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; after NiTListItem and NiTListBase. NiRefObject comes from the included header
// ObjectList, ListItem, ObjectPtr, object, Assign, Reset, FreeListItem_1569e80, RemoveHead, RemoveTail, Function1569e80, a_rhs, a_object, a_item, a_pos: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../../gamebryo/nimain/NiObject_150ed00.h"

struct ListItem_1569e80;

// Lets the item's object go and frees the item.
void FreeListItem_1569e80(ListItem_1569e80* a_item);

// A smart pointer to a counted object.
class ObjectPtr_1569e80
{
public:
    ObjectPtr_1569e80(const ObjectPtr_1569e80& a_rhs) : object(a_rhs.object) { Assign(a_rhs.object); }

    ~ObjectPtr_1569e80()
    {
        if (object) {
            object->DecRefCount();
        }
    }

    // Takes a reference to the object and holds it.
    void Assign(NiRefObject* a_object)
    {
        if (a_object) {
            a_object->IncRefCount();
        }
        object = a_object;
    }

    void Reset()
    {
        NiRefObject* old = object;
        if (old) {
            object = nullptr;
            old->DecRefCount();
        }
    }

    NiRefObject* object;  // 00
};

struct ListItem_1569e80
{
    ListItem_1569e80* next;     // 00
    ListItem_1569e80* prev;     // 08
    ObjectPtr_1569e80 element;  // 10
};
static_assert(sizeof(ListItem_1569e80) == 0x18, "ListItem_1569e80 size");

inline void FreeListItem_1569e80(ListItem_1569e80* a_item)
{
    a_item->element.Reset();
    ::operator delete(a_item, sizeof(ListItem_1569e80));
}

// A doubly linked list of counted objects.
class ObjectList_1569e80
{
public:
    ObjectPtr_1569e80 RemoveHead()
    {
        ListItem_1569e80* item = head;
        head = item->next;
        if (head) {
            head->prev = nullptr;
        } else {
            tail = nullptr;
        }
        ObjectPtr_1569e80 element = item->element;
        FreeListItem_1569e80(item);
        --size;
        return element;
    }

    ObjectPtr_1569e80 RemoveTail()
    {
        ListItem_1569e80* item = tail;
        tail = item->prev;
        if (tail) {
            tail->next = nullptr;
        } else {
            head = nullptr;
        }
        ObjectPtr_1569e80 element = item->element;
        FreeListItem_1569e80(item);
        --size;
        return element;
    }

    ObjectPtr_1569e80 Function1569e80(ListItem_1569e80*& a_pos);  // compared: 0x1569e80

    ListItem_1569e80* head;  // 00
    ListItem_1569e80* tail;  // 08
    std::uint32_t     size;  // 10
};
