// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the FNV sibling decompilation).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the cited sibling body (treated as adapted; see the body label) and the pinned image listing; names as labelled below
// Script: EXE_RTTI
// BSSimpleList, BSSimpleList::head: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ScriptVariable, Script::CopyVariableList, ScriptVariable::id, ::value, ::isInteger, ::nameText, ::nameLength, ::nameRoom, BSSimpleList::Entry, ::value, ::link, ::IsBare, ::Append: GUESS(low)
// GetMemoryManager, HeapObject344620, alignment, alignedBlock: GUESS(low)
// MemoryManager, MemoryManager::EnsureInit, MemoryManager::Allocate: CRASHLOGGER_PDB(59818@2026.10.24)
// g_memoryManager369a810, g_memoryManagerState369ac98: GUESS(low)
// Adapted bodies: Script::CopyVariableList
// body: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); adapted body provenance only: the cited sibling file was opened while drafting, so the Script::CopyVariableList body is treated as adapted from it
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesscript.cpp:1281 and :1599 (file opened while drafting, before this unit was written)
#pragma once

#include <cstddef>
#include <cstdint>

class MemoryManager
{
public:
    void  EnsureInit(std::uint32_t* state);
    void* Allocate(std::uint32_t size, std::uint32_t alignment, bool alignedBlock);
};

extern MemoryManager g_memoryManager369a810;
extern std::uint32_t g_memoryManagerState369ac98;

// The memory manager, set up on first use.
inline MemoryManager* GetMemoryManager()
{
    if (g_memoryManagerState369ac98 != 2) {
        g_memoryManager369a810.EnsureInit(&g_memoryManagerState369ac98);
    }
    return &g_memoryManager369a810;
}

// Objects of these types are allocated through the memory manager; a failed construction
// frees the block through the global sized operator delete.
struct HeapObject344620
{
    static void* operator new(std::size_t a_bytes) { return GetMemoryManager()->Allocate(static_cast<std::uint32_t>(a_bytes), 0, false); }
};

struct ScriptVariable : public HeapObject344620
{
public:
    ScriptVariable(const ScriptVariable& a_other);

    // 00
    std::uint32_t id;
    // 08
    double value;
    // 10
    bool isInteger;
    // 18
    char* nameText;
    // 20
    std::uint16_t nameLength;
    // 22
    std::uint16_t nameRoom;
};
static_assert(0x28 == sizeof(ScriptVariable), "variable record is five words");

template <class T>
class BSSimpleList
{
public:
    struct Entry : public HeapObject344620
    {
        explicit Entry(T a_value) :
            value(a_value), link(nullptr) {}

        T      value;
        Entry* link;
    };

    // An entry holding nothing and leading nowhere marks the end.
    static bool IsBare(const Entry* a_entry) { return a_entry->link == nullptr && a_entry->value == nullptr; }

    void Append(T a_value)
    {
        if (a_value) {
            Entry* last = &head;
            while (last->link) {
                last = last->link;
            }
            if (last->value) {
                last->link = new Entry(a_value);
            } else {
                last->value = a_value;
            }
        }
    }

    Entry head;
};

class Script
{
public:
    // Appends a heap copy of every variable in a_from to a_to.
    static void CopyVariableList(BSSimpleList<ScriptVariable*>* a_from, BSSimpleList<ScriptVariable*>* a_to, Script* a_owner);
};
