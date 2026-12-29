// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HeapArrayabda70, items, count, capacityAndFlags, kDontFree, kCapacityMask, allocator, Mapabda70, Clear_ab27e0, Itemabda70_00, Itemabda70_10, Ownerabda70, unk00, unk08, unk10, unk18, map, clearsMap: GUESS(low) STANDIN; the owner is not identified
// Allocator20bce08, Global20bce08: labelled in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/Global20bce08.h"

// An array of the heap that gives its storage back.
template <class T>
class HeapArrayabda70
{
public:
    static constexpr std::int32_t kDontFree = static_cast<std::int32_t>(0x80000000);
    static constexpr std::int32_t kCapacityMask = 0x3FFFFFFF;

    ~HeapArrayabda70()
    {
        count = 0;
        if (capacityAndFlags >= 0) {
            Allocator20bce08& allocator = Global20bce08::unk;
            allocator.BufFree(items, (capacityAndFlags & kCapacityMask) * static_cast<std::int32_t>(sizeof(T)));
        }
        items = nullptr;
        capacityAndFlags = kDontFree;
    }

    T*           items;             // 00
    std::int32_t count;             // 08
    std::int32_t capacityAndFlags;  // 0C
};

class Mapabda70
{
public:
    ~Mapabda70();         // callee at 0xab27d0
    void Clear_ab27e0();  // callee at 0xab27e0

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

struct Itemabda70_00
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(Itemabda70_00) == 0x20, "the step between two items");

struct Itemabda70_10
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(Itemabda70_10) == 0x18, "the step between two items");

class Ownerabda70
{
public:
    ~Ownerabda70();  // compared: 0xabda70

    HeapArrayabda70<Itemabda70_00> unk00;      // 00
    HeapArrayabda70<Itemabda70_10> unk10;      // 10
    Mapabda70                      map;        // 20
    bool                           clearsMap;  // 40
};
static_assert(offsetof(Ownerabda70, map) == 0x20, "map offset");
static_assert(offsetof(Ownerabda70, clearsMap) == 0x40, "clearsMap offset");
