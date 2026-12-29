// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names).
// Code origin: adapted from the merged twin unmapped/support/ScatterTable_14dc490 to entries with a text as the key and a script value.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ScatterTable_14dc490::~ScatterTable_14dc490 from this repository (unmapped/support/ScatterTable_14dc490.cpp, CC0-1.0)
// ScriptValueTable_14dc5c0, ScriptValueTable_14dc5c0::Entry, DestroyValue_14dcc50, key, value, unk00, capacity, freeCount, lastFree, sentinel, heap, entries, a_value: GUESS(low) STANDIN
// Entry::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the entry of BSTScatterTable
// ScriptValue, BSFixedString, ScrapHeap, ScrapHeap::Deallocate: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/ScrapHeap_ce01d0.h"
#include "bsscript/ScriptValue_14dc3e0.h"

// guess: named values read from a compiled script, in a hash table whose slots come from a scrap heap.
class ScriptValueTable_14dc5c0
{
public:
    // One slot of the table. A slot is in use while next is set.
    struct Entry
    {
        // noexcept: the callee is an empty function (unmapped/leaves/Leaf14dcc50), so it cannot throw, and the exception data of
        // the compared destructor has no state for this call.
        void DestroyValue_14dcc50(ScriptValue* a_value) noexcept;  // callee at 0x14dcc50

        BSFixedString key;  // 00
        ScriptValue value;  // 08
        Entry* next;        // 18
    };
    static_assert(offsetof(Entry, value) == 0x08, "Entry::value offset");
    static_assert(offsetof(Entry, next) == 0x18, "Entry::next offset");
    static_assert(sizeof(Entry) == 0x20, "Entry size");

    ~ScriptValueTable_14dc5c0();  // compared: 0x14dc5c0

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    Entry* sentinel;          // 10
    ScrapHeap* heap;          // 18
    Entry* entries;           // 20
};
static_assert(offsetof(ScriptValueTable_14dc5c0, heap) == 0x18, "ScriptValueTable_14dc5c0::heap offset");
static_assert(offsetof(ScriptValueTable_14dc5c0, entries) == 0x20, "ScriptValueTable_14dc5c0::entries offset");
