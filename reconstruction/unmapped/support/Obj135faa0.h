// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1352aa0 (unmapped/support/Obj1352aa0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj135faa0, Delete135faa0, Free135faa0, s_heapReady135faa0, s_free135faa0, data, size, capacity: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A global free function, used once the heap is up.
extern void* s_heapReady135faa0;
extern void (*s_free135faa0)(void*);

inline void Free135faa0(void* a_memory)
{
    if (s_heapReady135faa0 && s_free135faa0) {
        s_free135faa0(a_memory);
    }
}

// A block of memory and its sizes.
class Obj135faa0
{
public:
    // Frees the block, if there is one, and empties the object.
    ~Obj135faa0()
    {
        if (data) {
            Free135faa0(data);
            data = nullptr;
            size = 0;
            capacity = 0;
        }
    }

    void*         data;      // 00
    std::uint64_t size;      // 08
    std::uint64_t capacity;  // 10
};

void Delete135faa0(Obj135faa0* a_object);
