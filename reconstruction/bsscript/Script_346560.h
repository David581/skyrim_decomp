// Source exposure: mixed (community declarations; permitted sibling game code; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the loop shape follows the sibling body cited below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesscript.cpp:390
// Script, refObjects, SCRIPT_REFERENCED_OBJECT, editorID, BSSimpleList, BSSimpleList::next, BSString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Script::ReleaseReferencedObjects, Script::ReferencedObjectList, BSSimpleList::HoldsNothing, BSSimpleList::DropHead, BSSimpleList::DropAll, g_scriptInUse_tls_0x608, value, purge, purgeData, second, unk00, unk10, buffer, length, capacity: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Script;

// The script the running thread last worked on; cleared when that script lets go of its objects.
extern __declspec(thread) Script* g_scriptInUse_tls_0x608;

// Singly linked list whose head node lives inside the owner.
template <class T>
class BSSimpleList
{
public:
    ~BSSimpleList() { DropAll(nullptr, nullptr); }

    bool HoldsNothing() const noexcept;
    void DropAll(void (*purge)(BSSimpleList*, void*), void* purgeData);

    // Moves the second node's value into the head and frees that node.
    void DropHead()
    {
        BSSimpleList* second = next;
        if (second) {
            next = second->next;
            value = second->value;
            second->next = nullptr;
            delete second;
        } else {
            value = T();
        }
    }

    T value;
    BSSimpleList* next;
};

class BSString
{
public:
    ~BSString();

    char* buffer;
    std::uint16_t length;
    std::uint16_t capacity;
};

struct SCRIPT_REFERENCED_OBJECT
{
    // 00
    BSString editorID;
    // 10
    std::uint64_t unk10[0x2];
};
static_assert(sizeof(SCRIPT_REFERENCED_OBJECT) == 0x20, "referenced object size");

class Script
{
public:
    BSSimpleList<SCRIPT_REFERENCED_OBJECT*>* ReferencedObjectList() { return &refObjects; }

    // Deletes every referenced object entry and empties the list.
    void ReleaseReferencedObjects();

    std::uint64_t unk00[0xC];
    // 60
    BSSimpleList<SCRIPT_REFERENCED_OBJECT*> refObjects;
};
static_assert(offsetof(Script, refObjects) == 0x60, "reference list place");
