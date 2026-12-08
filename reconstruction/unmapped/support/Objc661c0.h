// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaa6440 (unmapped/support/Objaa6440): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objc661c0, Heapc661c0, g_heapc661c0, Growc661c0, data, size, capacity: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Heapc661c0;

extern Heapc661c0 g_heapc661c0;

class Objc661c0;

void Growc661c0(Objc661c0* a_array, Heapc661c0* a_heap, std::int32_t a_count);

// An array whose capacity reads -1 until it first grows.
class Objc661c0
{
public:
    explicit Objc661c0(std::int32_t a_count);

    void*         data;      // 00
    std::uint32_t size;      // 08
    std::uint32_t capacity;  // 0C
};
