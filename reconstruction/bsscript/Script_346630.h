// Source exposure: mixed (community declarations; permitted sibling game code; the pinned image listing).
// Code origin: adapted from the cited sibling body (loop); declarations from labelled community headers and the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesscript.cpp:390
// Script::ReleaseVariables: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); body adapted, name not taken from it
// Script, variables, ScriptVariable, BSSimpleList, BSSimpleList::next, BSString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Script::ReleaseVariables, Script::VariableList, BSSimpleList::HoldsNothing, BSSimpleList::DropHead, BSSimpleList::DropAll, value, purge, purgeData, unk00, unk08, nameText, buffer, length, capacity: GUESS(low)
// 0x346630 Script::ReleaseVariables
#pragma once

#include <cstddef>
#include <cstdint>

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

struct ScriptVariable
{
    std::uint64_t unk00[0x3];
    // 18
    BSString nameText;
};
static_assert(sizeof(ScriptVariable) == 0x28, "script variable size");

class Script
{
public:
    BSSimpleList<ScriptVariable*>* VariableList() { return &variables; }
    void ReleaseVariables();  // compared: 0x346630

    std::uint64_t unk00[0xE];
    // 70
    BSSimpleList<ScriptVariable*> variables;
};
static_assert(offsetof(Script, variables) == 0x70, "variable list place");
