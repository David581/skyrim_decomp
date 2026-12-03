// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1262b60 (unmapped/support/Obj1262b60): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj140ee80, Destroy140ee80, Free140ee80, s_heapReady140ee80, s_free140ee80, data, size, capacity: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A global free function, used once the heap is up.
extern void* s_heapReady140ee80;
extern void (*s_free140ee80)(void*);

inline void Free140ee80(void* a_memory)
{
    if (s_heapReady140ee80 && s_free140ee80) {
        s_free140ee80(a_memory);
    }
}

// A block of memory and its sizes.
class Obj140ee80
{
public:
    // Frees the block, if there is one, and empties the object.
    ~Obj140ee80()
    {
        if (data) {
            Free140ee80(data);
            data = nullptr;
            size = 0;
            capacity = 0;
        }
    }

    void*         data;      // 00
    std::uint64_t size;      // 08
    std::uint64_t capacity;  // 10
};

void Destroy140ee80(Obj140ee80* a_object);
