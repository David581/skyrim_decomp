// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1262b60, Destroy1262b60, Free1262b60, s_heapReady1262b60, s_free1262b60, data, size, capacity: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A global free function, used once the heap is up.
extern void* s_heapReady1262b60;
extern void (*s_free1262b60)(void*);

inline void Free1262b60(void* a_memory)
{
    if (s_heapReady1262b60 && s_free1262b60) {
        s_free1262b60(a_memory);
    }
}

// A block of memory and its sizes.
class Obj1262b60
{
public:
    // Frees the block, if there is one, and empties the object.
    ~Obj1262b60()
    {
        if (data) {
            Free1262b60(data);
            data = nullptr;
            size = 0;
            capacity = 0;
        }
    }

    void*         data;      // 00
    std::uint64_t size;      // 08
    std::uint64_t capacity;  // 10
};

void Destroy1262b60(Obj1262b60* a_object);
