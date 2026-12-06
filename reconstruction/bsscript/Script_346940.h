// Source exposure: mixed (community declarations; permitted sibling game code; the pinned image listing).
// Code origin: list template adapted from the sibling body cited below; the instantiation is read from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:5556
// BSSimpleList::~BSSimpleList, BSSimpleList::DropAll: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); bodies adapted, names not taken from it
// BSSimpleList, BSSimpleList::item, BSSimpleList::next, SCRIPT_REFERENCED_OBJECT: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); which list of the script this node type serves is a guess
// Script, Script::refObjects: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the list member this node type is guessed to serve
// BSSimpleList::DropAll, BSSimpleList::FreeNode, purge, purgeData, loose, follower, unk00: GUESS(low)
// 0x346940 BSSimpleList<SCRIPT_REFERENCED_OBJECT*> scalar deleting destructor
#pragma once

#include <cstddef>
#include <cstdint>

struct SCRIPT_REFERENCED_OBJECT;

// Singly linked list whose head node lives inside its owner; every later node is allocated on its own.
template <class T>
class BSSimpleList
{
public:
    ~BSSimpleList() { DropAll(nullptr, nullptr); }

    // Frees every node after the head through the callback, or with delete when none is given.
    void DropAll(void (*purge)(BSSimpleList*, void*), void* purgeData)
    {
        while (next) {
            BSSimpleList* follower = next->next;
            next->next = nullptr;
            if (purge) {
                purge(next, purgeData);
            } else {
                delete next;
            }
            next = follower;
        }
        item = T();
    }

    // Frees one node that was taken out of a list.
    static void FreeNode(BSSimpleList* loose) { delete loose; }

    T item;
    BSSimpleList* next;
};
static_assert(sizeof(BSSimpleList<SCRIPT_REFERENCED_OBJECT*>) == 0x10, "list node size");

// The script owns the head node of this list type.
class Script
{
public:
    std::uint64_t unk00[0xC];
    // 60
    BSSimpleList<SCRIPT_REFERENCED_OBJECT*> refObjects;
};
static_assert(offsetof(Script, refObjects) == 0x60, "list member place");
