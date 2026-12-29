// Source exposure: mixed (CommonLibSSE-NG declarations; the public Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; revised with the class layout of the community headers and after the Fallout 4 counterpart
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e20000_d_o2.cpp:375
// Adapted bodies: SortBySortKey, revised after the unnamed counterpart in momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e20000_d_o2.cpp:375 (CC0-1.0)
// AIProcess, AIProcess::objects, ObjectstoAcquire, BSSimpleList, BSSimpleList::item, BSSimpleList::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectstoAcquire::sortKey, AIProcess::SortObjects6eb8f0, SortBySortKey, a_list, gapXX: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A singly linked list whose first node is stored in place.
template <class T>
class BSSimpleList
{
public:
    T             item;  // 00
    BSSimpleList* next;  // 08
};

// Something an actor's package wants the actor to pick up.
struct ObjectstoAcquire
{
    std::uint8_t gap00[32];  // 00
    std::int32_t sortKey;    // 20
    std::uint8_t gap24[4];   // 24
};
static_assert(offsetof(ObjectstoAcquire, sortKey) == 0x20, "ObjectstoAcquire::sortKey offset");
static_assert(sizeof(ObjectstoAcquire) == 0x28, "ObjectstoAcquire size");

inline void SortBySortKey(BSSimpleList<ObjectstoAcquire*>* a_list);

class AIProcess
{
public:
    void SortObjects6eb8f0();  // compared: 0x6eb8f0

    std::uint8_t                    gap00[96];  // 00
    BSSimpleList<ObjectstoAcquire*> objects;    // 60
};
static_assert(offsetof(AIProcess, objects) == 0x60, "AIProcess::objects offset");

// Orders the items of a list by their key, lowest first. The nodes stay where they are and exchange their
// items; the sort ends early after a pass without an exchange. Without a list there is nothing to order.
inline void SortBySortKey(BSSimpleList<ObjectstoAcquire*>* a_list)
{
    if (!a_list) {
        return;
    }

    std::int32_t count = 0;
    for (const auto* node = a_list; node; node = node->next) {
        if (node->item) {
            ++count;
        }
    }

    bool swapped = true;
    for (auto* first = a_list; count != 0 && swapped; first = first->next, --count) {
        swapped = false;
        for (auto* node = first; node; node = node->next) {
            ObjectstoAcquire* const lowest = first->item;
            ObjectstoAcquire* const candidate = node->item;
            if (lowest->sortKey > candidate->sortKey) {
                first->item = candidate;
                node->item = lowest;
                swapped = true;
            }
        }
    }
}
