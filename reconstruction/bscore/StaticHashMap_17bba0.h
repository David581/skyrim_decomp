// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the map follows the merged StaticHashMap template (reconstruction/bscore/StaticHashMap_3253b0.h); its key, value and size are read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: StaticHashMap_17bba0::Clear and Entry::Destroy, from StaticHashMap::Clear and Entry::Destroy (reconstruction/bscore/StaticHashMap_3253b0.h, CC0-1.0)
// StaticHashMap_17bba0, StaticHashMap_17bba0::~StaticHashMap_17bba0, StaticHashMap_17bba0::Entry: STANDIN GUESS(low); the layout is the scatter table of the engine with its entries inside
// ReleaseFunction, ReleaseValue17eec0, a_release, a_key, a_value, Destroy, GetKey, Clear, kSize, unk00, capacity, freeCount, freeCursor, sentinel, storage, entries, key, flag, chain, usedKey, entry, left: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Called for an entry before it goes away. The callee's body is empty; the merged leaf unit of the same address declares no parameters.
// noexcept: the merged body (unmapped/leaves/Leaf17eec0) is empty, so nothing in it can throw.
void ReleaseValue17eec0(const std::uint32_t* a_key, bool* a_value) noexcept;  // callee at 0x17eec0, declared only

// A hash map from a number to a flag, with room for 256 entries, which it holds itself. The merged
// StaticHashMap template (bscore/StaticHashMap_3253b0.h) hands out the address of the key in the entry, this map the address of a copy. The
// merged Buf_16ba90 in unmapped/support/FreeFunction_16ba90.h is a view of this map without the entries.
// guess: the numbers are reference handles; the function at 0x17e9b0 looks one up after it has resolved it.
class StaticHashMap_17bba0
{
public:
    using ReleaseFunction = void (*)(const std::uint32_t* a_key, bool* a_value);

    struct Entry
    {
        // The key, by value.
        std::uint32_t GetKey() const { return key; }

        // Ends an entry in use, which is one whose chain pointer is set; the last one of a chain points at the sentinel.
        void Destroy(ReleaseFunction a_release)
        {
            if (chain) {
                const std::uint32_t usedKey = GetKey();
                if (a_release) {
                    a_release(&usedKey, &flag);
                } else {
                    ReleaseValue17eec0(&usedKey, &flag);
                }
                chain = nullptr;
            }
        }

        std::uint32_t key;    // 00
        bool          flag;   // 04
        Entry*        chain;  // 08
    };
    static_assert(sizeof(Entry) == 0x10, "Entry size");

    // Ends the entries in use and leaves the map empty.
    ~StaticHashMap_17bba0();  // compared: 0x17bba0

    // Ends the entries, through the callback when there is one, and leaves the map empty.
    void Clear(ReleaseFunction a_release = nullptr)
    {
        if (entries) {
            Entry*        entry = entries;
            std::uint32_t left = capacity;
            while (left) {
                --left;
                entry->Destroy(a_release);
                ++entry;
            }
            capacity = 0;
            freeCount = 0;
            entries = nullptr;
            freeCursor = 0;
        } else {
            capacity = 0;
            freeCount = 0;
            freeCursor = 0;
        }
    }

    static constexpr std::size_t kSize = 256;

    std::uint32_t unk00;                           // 0000
    std::uint32_t capacity;                        // 0004
    std::uint32_t freeCount;                       // 0008
    std::uint32_t freeCursor;                      // 000C
    Entry*        sentinel;                        // 0010
    std::uint8_t  storage[kSize * sizeof(Entry)];  // 0018
    Entry*        entries;                         // 1018
};
static_assert(offsetof(StaticHashMap_17bba0, capacity) == 0x4, "StaticHashMap_17bba0::capacity offset");
static_assert(offsetof(StaticHashMap_17bba0, freeCursor) == 0xC, "StaticHashMap_17bba0::freeCursor offset");
static_assert(offsetof(StaticHashMap_17bba0, entries) == 0x1018, "StaticHashMap_17bba0::entries offset");
static_assert(sizeof(StaticHashMap_17bba0) == 0x1020, "StaticHashMap_17bba0 size");
