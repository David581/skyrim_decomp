// Source exposure: binary-analysis (the pinned image listing) and public symbol names.
// Code origin: original reconstruction from the pinned image listing; a twin of 0xc71320 (unmapped/support/PairKeyMap_c71320.cpp)
// SPDX-License-Identifier: CC0-1.0
// hkMemoryAllocator: SYMBOLS(tesv-2013-map)
// PointerKeyMap_c786c0, Value, Element, Insert, ResizeTable, Hash, kEmptyKey, kCountMask, elements, numElements, hashMod, key, value, unk00, unk08, a_allocator, a_key, a_value, a_capacity, a_mod, count, isNew: GUESS(low); a Havok hash map keyed by one word
#pragma once

#include <cstddef>
#include <cstdint>

class hkMemoryAllocator;

// An open-addressed hash table from a word to a pair of words, with a power-of-two number of slots.
class PointerKeyMap_c786c0
{
public:
    // What the map keeps for a key.
    struct Value
    {
        std::uint64_t unk00;  // 00
        std::uint64_t unk08;  // 08
    };

    struct Element
    {
        std::uint64_t key;    // 00
        Value         value;  // 08
    };

    static constexpr std::uint64_t kEmptyKey = ~std::uint64_t(0);
    static constexpr int           kCountMask = 0x7FFFFFFF;

    // The multiplier is 2^32 divided by the golden ratio.
    static std::uint32_t Hash(std::uint64_t a_key, int a_mod) { return (static_cast<std::uint32_t>(a_key >> 4) * 0x9E3779B1u) & a_mod; }

    int  Insert(hkMemoryAllocator& a_allocator, std::uint64_t a_key, Value a_value);  // compared: 0xc786c0
    void ResizeTable(hkMemoryAllocator& a_allocator, int a_capacity);                 // callee at 0xc78f00

    Element* elements;     // 00
    int      numElements;  // 08; the top bit is a flag, not part of the count
    int      hashMod;      // 0C
};
static_assert(sizeof(PointerKeyMap_c786c0::Element) == 0x18, "element size");
static_assert(offsetof(PointerKeyMap_c786c0, hashMod) == 0x0C, "hashMod offset");
