// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1352aa0 (unmapped/support/Obj1352aa0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj136ad20, Delete136ad20, Free136ad20, s_heapReady136ad20, s_free136ad20, data, size, capacity: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A global free function, used once the heap is up.
extern void* s_heapReady136ad20;
extern void (*s_free136ad20)(void*);

inline void Free136ad20(void* a_memory)
{
    if (s_heapReady136ad20 && s_free136ad20) {
        s_free136ad20(a_memory);
    }
}

// A block of memory and its sizes.
class Obj136ad20
{
public:
    // Frees the block, if there is one, and empties the object.
    ~Obj136ad20()
    {
        if (data) {
            Free136ad20(data);
            data = nullptr;
            size = 0;
            capacity = 0;
        }
    }

    void*         data;      // 00
    std::uint64_t size;      // 08
    std::uint64_t capacity;  // 10
};

void Delete136ad20(Obj136ad20* a_object);
