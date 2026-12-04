// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objaa6440, Heapaa6440, g_heapaa6440, Growaa6440, data, size, capacity: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Heapaa6440;
extern Heapaa6440 g_heapaa6440;

class Objaa6440;
void Growaa6440(Objaa6440* a_array, Heapaa6440* a_heap, std::int32_t a_count);

// An array whose capacity reads -1 until it first grows.
class Objaa6440
{
public:
    explicit Objaa6440(std::int32_t a_count);

    void*         data;      // 00
    std::uint32_t size;      // 08
    std::uint32_t capacity;  // 0C
};
