// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1262b60 (unmapped/support/Obj1262b60): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12bb890, Destroy12bb890, Free12bb890, s_heapReady12bb890, s_free12bb890, data, size, capacity: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A global free function, used once the heap is up.
extern void* s_heapReady12bb890;
extern void (*s_free12bb890)(void*);

inline void Free12bb890(void* a_memory)
{
    if (s_heapReady12bb890 && s_free12bb890) {
        s_free12bb890(a_memory);
    }
}

// A block of memory and its sizes.
class Obj12bb890
{
public:
    // Frees the block, if there is one, and empties the object.
    ~Obj12bb890()
    {
        if (data) {
            Free12bb890(data);
            data = nullptr;
            size = 0;
            capacity = 0;
        }
    }

    void*         data;      // 00
    std::uint64_t size;      // 08
    std::uint64_t capacity;  // 10
};

void Destroy12bb890(Obj12bb890* a_object);
