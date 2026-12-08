// Source exposure: mixed (the pinned image listing; community declarations; the shared memory context header).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL: EXE_RTTI
// TESObjectCELL::loadedData, LOADED_CELL_DATA, BSSimpleList, BSSimpleList::Node, item, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::Function2d9280, HandleArray, HandleArray::EraseHandle2dc220, RemoveEntry, HoldsNothing, HandleValue, Matches, IsSet: GUESS(low)
// handleList, handleArray40, handleArray58, handle, wanted, value, previous, current, follower, doomed, bytes, block: GUESS(low)
// kCellMemoryContext, unk00, unk08, unk10, unk48, unk60: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:5584 (file opened while drafting); BSSimpleList::RemoveItem has the same inline-head removal as RemoveEntry, which was written from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "AutoMemContext.h"

struct HandleValue
{
    HandleValue() : value(0) {}

    bool IsSet() const { return value != 0; }
    bool Matches(const HandleValue& other) const { return value == other.value; }

    std::uint32_t value;
};

template <class T>
class BSSimpleList
{
public:
    struct Node
    {
        // nodes come from the engine heap
        static void* operator new(std::size_t bytes);
        static void operator delete(void* block);

        // a node owns the rest of its chain and frees it one node at a time
        ~Node()
        {
            while (next) {
                Node* doomed = next;
                next = doomed->next;
                doomed->next = nullptr;
                delete doomed;
            }
        }

        T item;
        Node* next;
    };

    bool HoldsNothing() const { return !head.next && !head.item.IsSet(); }

    // Unlinks the first node holding the wanted item; the inline head node is refilled from its follower.
    void RemoveEntry(const T& wanted)
    {
        if (!wanted.IsSet() || HoldsNothing()) {
            return;
        }
        Node* previous = &head;
        for (Node* current = &head; current; current = current->next) {
            if (current->item.Matches(wanted)) {
                if (current == &head) {
                    Node* follower = head.next;
                    if (follower) {
                        head.next = follower->next;
                        head.item = follower->item;
                        follower->next = nullptr;
                        delete follower;
                    } else {
                        head.item = T();
                    }
                } else {
                    previous->next = current->next;
                    current->next = nullptr;
                    delete current;
                }
                return;
            }
            previous = current;
        }
    }

    Node head;
};

// An array of handles; the erase removes one matching entry.
struct HandleArray
{
    bool EraseHandle2dc220(const HandleValue& handle);

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
};

struct LOADED_CELL_DATA
{
    std::uint8_t unk00[0x30];
    // 30
    BSSimpleList<HandleValue> handleList;
    // 40
    HandleArray handleArray40;
    // 58
    HandleArray handleArray58;
};

class TESObjectCELL
{
public:
    enum : std::uint32_t
    {
        kCellMemoryContext = 0x6A
    };

    void Function2d9280(const HandleValue& handle);

    std::uint8_t unk00[0x130];
    // 130
    LOADED_CELL_DATA* loadedData;
};
static_assert(offsetof(TESObjectCELL, loadedData) == 0x130, "loaded data at 0x130");
