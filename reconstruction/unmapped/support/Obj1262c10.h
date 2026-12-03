// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1262b60 (unmapped/support/Obj1262b60): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1262c10, Destroy1262c10, Free1262c10, s_heapReady1262c10, s_free1262c10, data, size, capacity: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A global free function, used once the heap is up.
extern void* s_heapReady1262c10;
extern void (*s_free1262c10)(void*);

inline void Free1262c10(void* a_memory)
{
    if (s_heapReady1262c10 && s_free1262c10) {
        s_free1262c10(a_memory);
    }
}

// A block of memory and its sizes.
class Obj1262c10
{
public:
    // Frees the block, if there is one, and empties the object.
    ~Obj1262c10()
    {
        if (data) {
            Free1262c10(data);
            data = nullptr;
            size = 0;
            capacity = 0;
        }
    }

    void*         data;      // 00
    std::uint64_t size;      // 08
    std::uint64_t capacity;  // 10
};

void Destroy1262c10(Obj1262c10* a_object);
