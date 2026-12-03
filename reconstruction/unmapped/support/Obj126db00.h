// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj126db00, Free126db00, s_heapReady126db00, s_free126db00, data, size, capacity: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A global free function, used once the heap is up.
extern void* s_heapReady126db00;
extern void (*s_free126db00)(void*);

inline void Free126db00(void* a_memory) noexcept
{
    if (s_heapReady126db00 && s_free126db00) {
        s_free126db00(a_memory);
    }
}

// A block of memory and its sizes.
class Obj126db00
{
public:
    ~Obj126db00();

    void*         data;      // 00
    std::uint64_t size;      // 08
    std::uint64_t capacity;  // 10
};
