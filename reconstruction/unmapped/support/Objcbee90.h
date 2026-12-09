// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaa6440 (unmapped/support/Objaa6440): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objcbee90, Heapcbee90, g_heapcbee90, Growcbee90, data, size, capacity: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Heapcbee90;

extern Heapcbee90 g_heapcbee90;

class Objcbee90;

void Growcbee90(Objcbee90* a_array, Heapcbee90* a_heap, std::int32_t a_count);

// An array whose capacity reads -1 until it first grows.
class Objcbee90
{
public:
    explicit Objcbee90(std::int32_t a_count);

    void*         data;      // 00
    std::uint32_t size;      // 08
    std::uint32_t capacity;  // 0C
};
