// Source exposure: mixed (the pinned image listing; community headers; merged units of this folder; CrashLogger PDB names through the included headers).
// Code origin: adapted from the merged WatchTable_d13860.h and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// nextInChain, entryCount, sizeMask, RemoveAlt, IsEmpty, IsEndOfChain, Clear, table: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged WatchTable_d13860.h
// CallbackTable_d2d5c0, CallbackEntry_d2d5c0, CallbackTableData_d2d5c0, NamedCallback_d2d5c0: STANDIN GUESS(low); the names of the game are not known
// CallbackTable_d2d5c0::Remove, RemoveCaseSensitive, RemoveCaseInsensitive, NamedCallback_d2d5c0::name, function, localFrame, flags, entries, callback, kEmpty, kEndOfChain: GUESS(low)
// index, entry, naturalIndex, prevIndex, second, key, a_key, a_name, a_caseSensitive, a_source, K: GUESS(low)
// GCNode: GUESS(low) STANDIN; as in GASRefCountCollector.h, only named here
// GASString, GASStringNode, NoCaseKey, HashOf, IsEqual: from GASStringNode_d0aa20.h and WatchTable_d13860.h, labelled there
// Adapted bodies: the functions of CallbackTable_d2d5c0 and the small ones of its entry follow WatchTable_d13860.h, whose RemoveAlt follows CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h (MIT).
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "GASStringNode_d0aa20.h"
#include "WatchTable_d13860.h"

struct GCNode;

// A script function under a name. Declared again because the merged ScriptCallbackd1c7f0_d1c7f0.h rests on a string node
// that does not name its lower-case twin.
struct NamedCallback_d2d5c0
{
    ~NamedCallback_d2d5c0();  // callee at 0xd1c7f0

    GASString    name;        // 00
    GCNode*      function;    // 08
    GCNode*      localFrame;  // 10
    std::uint8_t flags;       // 18
};
static_assert(sizeof(NamedCallback_d2d5c0) == 0x20, "NamedCallback_d2d5c0 size");

// One place of the table: its link in the chain and the function.
struct CallbackEntry_d2d5c0
{
    static constexpr std::int64_t kEmpty = -2;
    static constexpr std::int64_t kEndOfChain = -1;

    CallbackEntry_d2d5c0(const CallbackEntry_d2d5c0& a_source);  // callee at 0xd1c150

    // Whether the place holds nothing.
    bool IsEmpty() const { return nextInChain == kEmpty; }
    // Whether nothing follows in the chain.
    bool IsEndOfChain() const { return nextInChain == kEndOfChain; }
    // Releases the function and marks the place empty.
    void Clear()
    {
        callback.~NamedCallback_d2d5c0();
        nextInChain = kEmpty;
    }

    std::int64_t         nextInChain;  // 00
    NamedCallback_d2d5c0 callback;     // 08
};
static_assert(sizeof(CallbackEntry_d2d5c0) == 0x28, "CallbackEntry_d2d5c0 size");

// The allocation of a table: the counts and then the places.
struct CallbackTableData_d2d5c0
{
    std::size_t          entryCount;  // 00
    std::size_t          sizeMask;    // 08
    CallbackEntry_d2d5c0 entries[1];  // 10
};

// A hash table of script functions by name. Its caller at 0xd2f110 takes a name out when a search has found it.
class CallbackTable_d2d5c0
{
public:
    void Remove(const GASString& a_name, bool a_caseSensitive);  // compared: 0xd2d5c0

    // Takes the entry with exactly this name out.
    void RemoveCaseSensitive(const GASString& a_name) { RemoveAlt(a_name); }

    // Makes the lower-case twin of the name first if it has none.
    void RemoveCaseInsensitive(const GASString& a_name)
    {
        const NoCaseKey key{ &a_name };
        if (!a_name.node->lowercase) {
            a_name.node->ResolveLowercase();
        }
        RemoveAlt(key);
    }

    // Takes the entry of the key out of its chain.
    template <class K>
    void RemoveAlt(const K& a_key)
    {
        if (!table) {
            return;
        }
        std::int64_t          index = static_cast<std::int64_t>(HashOf(a_key) & table->sizeMask);
        CallbackEntry_d2d5c0* entry = &table->entries[index];
        if (entry->IsEmpty() || (entry->callback.name.node->hash & table->sizeMask) != static_cast<std::size_t>(index)) {
            return;
        }
        const std::int64_t naturalIndex = index;
        std::int64_t       prevIndex = CallbackEntry_d2d5c0::kEndOfChain;
        while ((entry->callback.name.node->hash & table->sizeMask) != static_cast<std::size_t>(naturalIndex) || !IsEqual(entry->callback.name, a_key)) {
            prevIndex = index;
            index = entry->nextInChain;
            if (index == CallbackEntry_d2d5c0::kEndOfChain) {
                return;
            }
            entry = &table->entries[index];
        }
        if (naturalIndex == index) {
            // The head of a chain stays in its place: the second member moves into it.
            if (!entry->IsEndOfChain()) {
                CallbackEntry_d2d5c0* second = &table->entries[entry->nextInChain];
                entry->Clear();
                new (entry) CallbackEntry_d2d5c0(*second);
                entry = second;
            }
        } else {
            table->entries[prevIndex].nextInChain = entry->nextInChain;
        }
        entry->Clear();
        --table->entryCount;
    }

    CallbackTableData_d2d5c0* table;  // 00
};
