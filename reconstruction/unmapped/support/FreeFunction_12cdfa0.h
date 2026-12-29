// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations and sibling names, only in the included headers).
// Code origin: adapted from Owner12cdbe0::Add in the merged unmapped/support/NameHandler12cdbe0.h, which inserts into the same kind of list; the search for the name and the flag are written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: InsertByName and the constructor of NameNode_12cdfa0, from Owner12cdbe0::Add, Owner12cdbe0::Link and NamedRecord12cdbe0 in unmapped/support/NameHandler12cdbe0.h
// NameNode_12cdfa0, name, isOther, next, HasName, IsKnownName, InsertByName, LinkAfter, Node, AddName_12cdfa0, g_knownNames_20d5dd0, kKnownNameCount: GUESS(low) STANDIN
// a_name, a_head, a_previous, a_node, a_size, node, current, previous, i: GUESS(low)
// BSString, MemoryManager: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../../bscore/BSString_10d710.h"
#include "../../bscore/MemoryManager.h"

// The names that a node compares its own with; the texts are not reproduced.
constexpr std::intptr_t kKnownNameCount = 6;
extern const char* const g_knownNames_20d5dd0[kKnownNameCount];  // external: 0x20d5dd0

// Tells whether a name is one of the six, whatever the case of its letters.
inline bool IsKnownName(const char* a_name)
{
    for (std::intptr_t i = 0; i < kKnownNameCount; ++i) {
        if (_stricmp(a_name, g_knownNames_20d5dd0[i]) == 0) {
            return true;
        }
    }
    return false;
}

// One name of a sorted list. Declared again because the merged Node_12ccb50 and Node_12ceba0 are views of it without a string
// that can be set and without the flag.
struct NameNode_12cdfa0
{
    // Nodes live in the game's heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // Copies the name; the node is not in a list yet.
    explicit NameNode_12cdfa0(const char* a_name)
    {
        name.Set(a_name);
        isOther = !IsKnownName(a_name);
        next = nullptr;
    }

    // Tells whether the node has this name.
    bool HasName(const char* a_name) const { return std::strcmp(name.c_str(), a_name) == 0; }

    BSString          name;     // 00
    bool              isOther;  // 10; the name is none of the known ones
    NameNode_12cdfa0* next;     // 18
};
static_assert(offsetof(NameNode_12cdfa0, isOther) == 0x10, "NameNode_12cdfa0::isOther offset");
static_assert(offsetof(NameNode_12cdfa0, next) == 0x18, "NameNode_12cdfa0::next offset");
static_assert(sizeof(NameNode_12cdfa0) == 0x20, "NameNode_12cdfa0 size");

// Attaches a node after its predecessor, or at the front.
template <class Node>
inline void LinkAfter(Node*& a_head, Node* a_previous, Node* a_node)
{
    if (!a_previous) {
        a_head = a_node;
    } else {
        a_previous->next = a_node;
    }
}

// Inserts a node in the order of the names, behind those with the same name.
template <class Node>
inline void InsertByName(Node*& a_head, Node* a_node, const char* a_name)
{
    Node* current = a_head;
    if (!current) {
        a_head = a_node;
        return;
    }
    Node* previous = nullptr;
    while (current) {
        if (std::strcmp(a_name, current->name.c_str()) < 0) {
            LinkAfter(a_head, previous, a_node);
            a_node->next = current;
            return;
        }
        previous = current;
        current = current->next;
    }
    LinkAfter(a_head, previous, a_node);
}

// The merged units declare it with other parameters each: Owner12cc2c0.h, FreeFunction_12cc3a0.h and FreeFunction_12ccf90.h with an
// untyped list, ResultHandler_12ce510.h, whose name for it is used here, with a list of its own type.
void AddName_12cdfa0(const char* a_name, NameNode_12cdfa0*& a_head);  // compared: 0x12cdfa0
