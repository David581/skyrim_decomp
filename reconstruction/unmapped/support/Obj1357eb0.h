// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1352aa0 (unmapped/support/Obj1352aa0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1357eb0, Delete1357eb0, Free1357eb0, s_heapReady1357eb0, s_free1357eb0, data, size, capacity: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A global free function, used once the heap is up.
extern void* s_heapReady1357eb0;
extern void (*s_free1357eb0)(void*);

inline void Free1357eb0(void* a_memory)
{
    if (s_heapReady1357eb0 && s_free1357eb0) {
        s_free1357eb0(a_memory);
    }
}

// A block of memory and its sizes.
class Obj1357eb0
{
public:
    // Frees the block, if there is one, and empties the object.
    ~Obj1357eb0()
    {
        if (data) {
            Free1357eb0(data);
            data = nullptr;
            size = 0;
            capacity = 0;
        }
    }

    void*         data;      // 00
    std::uint64_t size;      // 08
    std::uint64_t capacity;  // 10
};

void Delete1357eb0(Obj1357eb0* a_object);
