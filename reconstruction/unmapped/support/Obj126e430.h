// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj126e430, Free126e430, s_heapReady126e430, s_free126e430, data, size, capacity: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A global free function, used once the heap is up.
extern void* s_heapReady126e430;
extern void (*s_free126e430)(void*);

inline void Free126e430(void* a_memory)
{
    if (s_heapReady126e430 && s_free126e430) {
        s_free126e430(a_memory);
    }
}

// A block of memory and its sizes.
class Obj126e430
{
public:
    ~Obj126e430();

    void*         data;      // 00
    std::uint64_t size;      // 08
    std::uint64_t capacity;  // 10
};
