// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0x14a80e0 (bsscript/CompiledScriptLoader_14a80e0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// CompiledScriptLoader_14a8180, BSFixedString, Allocator, Entry, DestroyValue, Deallocate, unk00, capacity, freeCount, lastFree, unk10, allocator, entries: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

class CompiledScriptLoader_14a8180
{
public:
    struct BSFixedString
    {
        ~BSFixedString();

        const char* data;
    };

    struct Allocator
    {
        void Deallocate(void* a_ptr);
    };

    struct Entry
    {
        void DestroyValue(std::uint64_t* a_value) noexcept;

        BSFixedString key;       // 00
        std::uint64_t value;     // 08
        const Entry* next;       // 10
    };
    static_assert(sizeof(Entry) == 0x18, "Entry size");

    void Clear()
    {
        Entry* table = entries;
        if (table != nullptr) {
            std::uint32_t count = capacity;
            if (count != 0) {
                do {
                    --count;
                    if (table->next != nullptr) {
                        table->DestroyValue(&table->value);
                        table->next = nullptr;
                        table->key.~BSFixedString();
                    }
                    ++table;
                } while (count != 0);
            }
            allocator->Deallocate(entries);
            capacity = 0;
            freeCount = 0;
            entries = nullptr;
            lastFree = 0;
        } else {
            capacity = 0;
            freeCount = 0;
            lastFree = 0;
        }
    }

    ~CompiledScriptLoader_14a8180();  // compared: 0x14a8180

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    std::uint64_t unk10;      // 10
    Allocator* allocator;     // 18
    Entry* entries;           // 20
};

static_assert(offsetof(CompiledScriptLoader_14a8180, entries) == 0x20, "entries offset");
