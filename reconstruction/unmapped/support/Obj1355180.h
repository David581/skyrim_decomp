// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1352aa0 (unmapped/support/Obj1352aa0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1355180, Delete1355180, Free1355180, s_heapReady1355180, s_free1355180, data, size, capacity: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A global free function, used once the heap is up.
extern void* s_heapReady1355180;
extern void (*s_free1355180)(void*);

inline void Free1355180(void* a_memory)
{
    if (s_heapReady1355180 && s_free1355180) {
        s_free1355180(a_memory);
    }
}

// A block of memory and its sizes.
class Obj1355180
{
public:
    // Frees the block, if there is one, and empties the object.
    ~Obj1355180()
    {
        if (data) {
            Free1355180(data);
            data = nullptr;
            size = 0;
            capacity = 0;
        }
    }

    void*         data;      // 00
    std::uint64_t size;      // 08
    std::uint64_t capacity;  // 10
};

void Delete1355180(Obj1355180* a_object);
