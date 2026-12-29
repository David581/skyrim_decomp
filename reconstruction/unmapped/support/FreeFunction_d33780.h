// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond33780, StringNode_d33780, String_d33780, NoCaseKey_d33780, Pair_d33780, Entry_d33780, TableData_d33780, StringHash_d33780: STANDIN GUESS(low)
// ResolveLowercase, Matches, HashOf, Get, GetCaseInsensitive, FindIndex, FindIndexCore, GetAlt, member, parameter and local names: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// One interned string; its lower-case twin is looked up on first use.
struct StringNode_d33780 {
    void ResolveLowercase();  // callee at 0xd0aa20

    const char*        text;       // 00
    StringNode_d33780* lowercase;  // 08
    std::uint32_t      refCount;   // 10
    std::uint32_t      hashFlags;  // 14
};
static_assert(offsetof(StringNode_d33780, hashFlags) == 0x14, "StringNode_d33780 layout");

struct String_d33780 {
    StringNode_d33780* node;  // 00
};

// A search key that matches any spelling with the same lower-case twin.
struct NoCaseKey_d33780 {
    explicit NoCaseKey_d33780(const String_d33780& a_string) :
        string(&a_string)
    {
        if (!string->node->lowercase) {
            string->node->ResolveLowercase();
        }
    }

    const String_d33780* string;  // 00
};

struct Pair_d33780 {
    bool Matches(const String_d33780& a_key) const { return first.node == a_key.node; }

    bool Matches(const NoCaseKey_d33780& a_key) const
    {
        if (!first.node->lowercase) {
            first.node->ResolveLowercase();
        }
        return a_key.string->node->lowercase == first.node->lowercase;
    }

    String_d33780 first;   // 00
    std::uint8_t  second;  // 08
};

// Open chaining inside the table: next is -2 in an unused slot and -1 at the end of a chain.
struct Entry_d33780 {
    std::int64_t next;   // 00
    Pair_d33780  value;  // 08
};
static_assert(sizeof(Entry_d33780) == 0x18, "Entry_d33780 size");

struct TableData_d33780 {
    std::uint64_t entryCount;  // 00
    std::uint64_t sizeMask;    // 08
    Entry_d33780  entries[1];  // 10
};

struct StringHash_d33780 {
    template <class K>
    std::int64_t FindIndexCore(const K& a_key, std::uint64_t a_hashValue) const
    {
        std::int64_t        index = static_cast<std::int64_t>(a_hashValue);
        const Entry_d33780* entry = &table->entries[index];
        if (entry->next == -2 || (entry->value.first.node->hashFlags & table->sizeMask) != a_hashValue) {
            return -1;
        }
        for (;;) {
            if ((entry->value.first.node->hashFlags & table->sizeMask) == a_hashValue && entry->value.Matches(a_key)) {
                return index;
            }
            index = entry->next;
            if (index == -1) {
                break;
            }
            entry = &table->entries[index];
        }
        return -1;
    }

    static std::uint32_t HashOf(const String_d33780& a_key) { return a_key.node->hashFlags; }
    static std::uint32_t HashOf(const NoCaseKey_d33780& a_key) { return a_key.string->node->hashFlags; }

    template <class K>
    std::int64_t FindIndex(const K& a_key) const
    {
        if (!table) {
            return -1;
        }
        return FindIndexCore(a_key, HashOf(a_key) & table->sizeMask);
    }

    template <class K>
    const Pair_d33780* GetAlt(const K& a_key) const
    {
        const std::int64_t index = FindIndex(a_key);
        if (index >= 0) {
            return &table->entries[index].value;
        }
        return nullptr;
    }

    template <class K>
    bool Get(const K& a_key, std::uint8_t* a_value) const
    {
        const Pair_d33780* pair = GetAlt(a_key);
        if (pair) {
            if (a_value) {
                *a_value = pair->second;
            }
            return true;
        }
        return false;
    }

    bool GetCaseInsensitive(const String_d33780& a_key, std::uint8_t* a_value) const
    {
        const NoCaseKey_d33780 key(a_key);
        return Get(key, a_value);
    }

    TableData_d33780* table;  // 00
};

bool Functiond33780(const StringHash_d33780* a_hash, const String_d33780& a_key, std::uint8_t* a_value, bool a_caseSensitive);  // compared: 0xd33780
