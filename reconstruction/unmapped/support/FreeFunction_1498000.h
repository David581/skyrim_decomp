// Source exposure: mixed (community declarations; the public Fallout 4 sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; map layout and iteration follow the cited declarations.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_9_f4.cpp:763
// Map_1498000, MapEntry_1498000: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// Value_1498000, Variable_1498000, Object_1498000, Pointer_1498000, Release_1498000, Function1498000: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/AutoMemContext.h"
#include "bscore/BSFixedString.h"
#include "bscore/MemoryManager.h"

struct Value_1498000 {
    std::uint16_t type;
    std::uint16_t unk02;
    std::uint32_t unk04;
    std::uint64_t data[2];

    void Clear();                                 // callee at 0x1497c50
    void CopyFrom(const Value_1498000& a_rhs);    // callee at 0x1497140

    Value_1498000& operator=(const Value_1498000& a_rhs)
    {
        if (&a_rhs != this) {
            Clear();
            CopyFrom(a_rhs);
        }
        return *this;
    }
};
static_assert(sizeof(Value_1498000) == 0x18, "Value_1498000 size");

struct MapEntry_1498000 {
    BSFixedString first;
    Value_1498000 second;
    MapEntry_1498000* next;
};
static_assert(sizeof(MapEntry_1498000) == 0x28, "MapEntry_1498000 size");

// Map_1498000::Iterator, Map_1498000::FirstUsedEntry, Map_1498000::begin, Map_1498000::end, Map_1498000::GetAt: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
struct Map_1498000 {
    struct Iterator {
        MapEntry_1498000* entry;
        MapEntry_1498000* last;

        Iterator& operator++()
        {
            do {
                ++entry;
            } while (entry < last && !entry->next);
            return *this;
        }

        bool operator!=(const Iterator& a_rhs) const { return entry != a_rhs.entry; }
    };

    std::uint64_t unk00;
    std::uint32_t unk08;
    std::uint32_t capacity;
    std::uint32_t free;
    std::uint32_t good;
    const MapEntry_1498000* sentinel;
    std::uint64_t unk20;
    MapEntry_1498000* entries;

    static MapEntry_1498000* FirstUsedEntry(MapEntry_1498000* a_entry, MapEntry_1498000* a_end)
    {
        bool found = false;
        while (!found && a_entry < a_end) {
            if (a_entry->next) {
                found = true;
            } else {
                ++a_entry;
            }
        }
        return a_entry;
    }

    std::uint32_t size() const { return capacity - free; }

    Iterator begin() const
    {
        Iterator first = { nullptr, nullptr };
        MapEntry_1498000* const table = entries;
        if (table) {
            first.entry = table;
            first.last = table + capacity;
            first.entry = FirstUsedEntry(first.entry, first.last);
        }
        return first;
    }

    Iterator end() const
    {
        MapEntry_1498000* const last = entries ? entries + capacity : nullptr;
        return Iterator{ last, last };
    }

    void GetAt(const Iterator& a_iter, BSFixedString& a_key, Value_1498000& a_value) const
    {
        if (a_iter.entry) {
            a_key = a_iter.entry->first;
            a_value = a_iter.entry->second;
        }
    }
};
static_assert(offsetof(Map_1498000, capacity) == 0x0C, "Map_1498000::capacity offset");
static_assert(offsetof(Map_1498000, entries) == 0x28, "Map_1498000::entries offset");

struct Variable_1498000 {
    BSFixedString name;
    Value_1498000 value;
};
static_assert(sizeof(Variable_1498000) == 0x20, "Variable_1498000 size");

struct Object_1498000 {
    long refCount;
    BSFixedString name;
    std::uint32_t stateAndCount;
    Variable_1498000 variables[];

    Object_1498000(const BSFixedString& a_name, std::uint32_t a_state, std::uint32_t a_count,
        const Variable_1498000* a_variables);    // callee at 0x1498a40

    Variable_1498000& operator[](std::uint32_t a_index) { return variables[a_index]; }

    static void* operator new(std::size_t a_size, std::uint32_t a_count)
    {
        return MemoryManager::Instance().Allocate(a_count * sizeof(Variable_1498000) + a_size, 0, false);
    }

    static void operator delete(void* a_ptr, std::uint32_t)
    {
        MemoryManager::Instance().Deallocate(a_ptr, false);
    }

};
static_assert(sizeof(Object_1498000) == 0x18, "Object_1498000 size");

void Release_1498000(Object_1498000* a_object);    // callee at 0x630200

struct Pointer_1498000 {
    Object_1498000* ptr;

    Object_1498000& operator*() const { return *ptr; }

    Pointer_1498000& operator=(Object_1498000* a_object)
    {
        Object_1498000* const previous = ptr;
        if (a_object != previous) {
            if (a_object) {
                // the count is shared across threads
                _InterlockedIncrement(&a_object->refCount);
            }
            ptr = a_object;
            Release_1498000(previous);
        }
        return *this;
    }
};

void Function1498000(Pointer_1498000& a_out, const BSFixedString& a_name, std::uint32_t a_state, const Map_1498000& a_map);
