// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: adapted from matched repository exemplar 0x192360 (reconstruction/unmapped/support/INISettingCollection_192360.cpp), written as a member of the engine's simple list.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSSimpleList::Remove from matched repository exemplar 0x192360 (reconstruction/unmapped/support/INISettingCollection_192360.cpp)
// BGSNote, BSSimpleList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the function uses is declared
// item, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the members of a node there
// Owner7575a0: GUESS(low) STANDIN; the player character: the script command RemoveNote calls the function on it
// Owner7575a0::unk08: GUESS(low); everything between the table pointer and the list
// Owner7575a0::Function7575a0, BSSimpleList::RemoveAll_772120, BSSimpleList::Remove, notes, a_note, a_item, a_destroy, a_context: GUESS(low); the script command RemoveNote calls this function, and 0x7576d0 searches the same list (skyrim_shared/actors/PlayerCharacter_7576d0.cpp)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSNote;

// A linked list whose first node is part of its owner.
template <class T>
class BSSimpleList
{
public:
    ~BSSimpleList() { RemoveAll_772120(nullptr, nullptr); }

    // Takes the first node that holds a_item out of the list.
    void Remove(const T& a_item);

    void RemoveAll_772120(void (*a_destroy)(BSSimpleList*, void*), void* a_context);  // callee at 0x772120

    T             item;  // 00
    BSSimpleList* next;  // 08
};

template <class T>
inline void BSSimpleList<T>::Remove(const T& a_item)
{
    if (!a_item) {
        return;
    }

    BSSimpleList* const second = next;
    if (!second && !item) {
        return;
    }

    BSSimpleList* node = this;
    BSSimpleList* previous = this;
    while (node && node->item != a_item) {
        previous = node;
        node = node->next;
    }
    if (!node) {
        return;
    }

    if (node == this) {
        if (second) {
            next = second->next;
            item = second->item;
            second->next = nullptr;
            delete second;
        } else {
            item = nullptr;
        }
    } else {
        previous->next = node->next;
        node->next = nullptr;
        delete node;
    }
}

class Owner7575a0
{
public:
    virtual ~Owner7575a0();  // 00

    void Function7575a0(BGSNote* a_note);  // compared: 0x7575a0

    std::uint8_t           unk08[0x4A8];  // 008
    BSSimpleList<BGSNote*> notes;         // 4B0
};
static_assert(offsetof(Owner7575a0, notes) == 0x4B0, "Owner7575a0::notes offset");
