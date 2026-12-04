// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1352aa0 (unmapped/support/Obj1352aa0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1356850, Delete1356850, Free1356850, s_heapReady1356850, s_free1356850, data, size, capacity: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A global free function, used once the heap is up.
extern void* s_heapReady1356850;
extern void (*s_free1356850)(void*);

inline void Free1356850(void* a_memory)
{
    if (s_heapReady1356850 && s_free1356850) {
        s_free1356850(a_memory);
    }
}

// A block of memory and its sizes.
class Obj1356850
{
public:
    // Frees the block, if there is one, and empties the object.
    ~Obj1356850()
    {
        if (data) {
            Free1356850(data);
            data = nullptr;
            size = 0;
            capacity = 0;
        }
    }

    void*         data;      // 00
    std::uint64_t size;      // 08
    std::uint64_t capacity;  // 10
};

void Delete1356850(Obj1356850* a_object);
