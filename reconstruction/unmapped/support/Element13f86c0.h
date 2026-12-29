// Source exposure: mixed (pinned image and included project declarations, credited in their headers).
// SPDX-License-Identifier: CC0-1.0
// Code origin: project adaptations as credited below, checked against the pinned image.
// Adapted bodies: instantiation after unmapped/support/Element13f5030.cpp and allocator helpers through GrowthAllocator.h (CC0-1.0).
// Element13f86c0, Entries13f86c0, head, detail, entries, heap, count, local, unk2B38, Clear, a_other, i, destination, source, Construct: GUESS(low) STANDIN; the layout follows FreeFunction_13f4370.h with move-capable members.
// PartB13f5260, Record13f6410, GrowthAllocator: declared in the included project headers, labelled there.
#pragma once

#include "Element13f5260.h"
#include "Element13f6410.h"

template <>
void std::vector<PartB13f5260, GrowthAllocator<PartB13f5260>>::_Tidy();  // callee at 0x1273e60

struct Entries13f86c0
{
    // Take the heap block or move each entry stored in place.
    // noexcept: the range move has no partial-element cleanup, as for Record13f6410.
    inline Entries13f86c0(Entries13f86c0&& a_other) noexcept : count(0)
    {
        Clear();
        if (a_other.heap.empty()) {
            for (std::size_t i = 0; i < a_other.count; ++i) {
                Construct(local + i, std::move(a_other.local[i]));
            }
            count = a_other.count;
            a_other.Clear();
        } else {
            heap = std::move(a_other.heap);
            count = a_other.count;
            a_other.count = 0;
        }
    }

    // Construct one moved entry in unused local storage.
    // noexcept: placement construction invokes only the nonthrowing move declared in Element13f5260.h.
    static inline void Construct(PartB13f5260* destination, PartB13f5260&& source) noexcept
    {
        ::new (destination) PartB13f5260(std::move(source));
    }

    ~Entries13f86c0();
    // noexcept: the move has no cleanup state for this call, as in FreeFunction_13f4370.h.
    void Clear() noexcept;  // callee at 0x1404510

    std::vector<PartB13f5260, GrowthAllocator<PartB13f5260>> heap;  // 00
    std::size_t count;  // 18
    union
    {
        PartB13f5260 local[4];  // 20
    };
};

struct Element13f86c0
{
    Record13f6410 head;       // 0000
    PartB13f5260 detail;      // 0ED0
    Entries13f86c0 entries;   // 1478
    std::uint64_t unk2B38;    // 2B38
};
static_assert(offsetof(Element13f86c0, entries) == 0x1478, "Entries offset");
static_assert(sizeof(Element13f86c0) == 0x2B40, "Collection size");

template <>
void std::_Destroy_range(Element13f86c0*, Element13f86c0*, GrowthAllocator<Element13f86c0>&);  // callee at 0x13f4370
