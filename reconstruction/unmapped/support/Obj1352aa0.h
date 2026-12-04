// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1352aa0, Delete1352aa0, Free1352aa0, s_heapReady1352aa0, s_free1352aa0, data, size, capacity: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A global free function, used once the heap is up.
extern void* s_heapReady1352aa0;
extern void (*s_free1352aa0)(void*);

inline void Free1352aa0(void* a_memory)
{
    if (s_heapReady1352aa0 && s_free1352aa0) {
        s_free1352aa0(a_memory);
    }
}

// A block of memory and its sizes.
class Obj1352aa0
{
public:
    // Frees the block, if there is one, and empties the object.
    ~Obj1352aa0()
    {
        if (data) {
            Free1352aa0(data);
            data = nullptr;
            size = 0;
            capacity = 0;
        }
    }

    void*         data;      // 00
    std::uint64_t size;      // 08
    std::uint64_t capacity;  // 10
};

void Delete1352aa0(Obj1352aa0* a_object);
