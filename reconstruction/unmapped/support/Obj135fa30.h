// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1352aa0 (unmapped/support/Obj1352aa0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj135fa30, Delete135fa30, Free135fa30, s_heapReady135fa30, s_free135fa30, data, size, capacity: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A global free function, used once the heap is up.
extern void* s_heapReady135fa30;
extern void (*s_free135fa30)(void*);

inline void Free135fa30(void* a_memory)
{
    if (s_heapReady135fa30 && s_free135fa30) {
        s_free135fa30(a_memory);
    }
}

// A block of memory and its sizes.
class Obj135fa30
{
public:
    // Frees the block, if there is one, and empties the object.
    ~Obj135fa30()
    {
        if (data) {
            Free135fa30(data);
            data = nullptr;
            size = 0;
            capacity = 0;
        }
    }

    void*         data;      // 00
    std::uint64_t size;      // 08
    std::uint64_t capacity;  // 10
};

void Delete135fa30(Obj135fa30* a_object);
