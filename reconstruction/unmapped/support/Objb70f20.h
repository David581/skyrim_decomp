// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaa6440 (unmapped/support/Objaa6440): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objb70f20, Heapb70f20, g_heapb70f20, Growb70f20, data, size, capacity: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Heapb70f20;

extern Heapb70f20 g_heapb70f20;

class Objb70f20;

void Growb70f20(Objb70f20* a_array, Heapb70f20* a_heap, std::int32_t a_count);

// An array whose capacity reads -1 until it first grows.
class Objb70f20
{
public:
    explicit Objb70f20(std::int32_t a_count);

    void*         data;      // 00
    std::uint32_t size;      // 08
    std::uint32_t capacity;  // 0C
};
