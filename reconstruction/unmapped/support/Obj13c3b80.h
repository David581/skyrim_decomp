// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1352aa0 (unmapped/support/Obj1352aa0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13c3b80, Delete13c3b80, Free13c3b80, s_heapReady13c3b80, s_free13c3b80, data, size, capacity: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A global free function, used once the heap is up.
extern void* s_heapReady13c3b80;
extern void (*s_free13c3b80)(void*);

inline void Free13c3b80(void* a_memory)
{
    if (s_heapReady13c3b80 && s_free13c3b80) {
        s_free13c3b80(a_memory);
    }
}

// A block of memory and its sizes.
class Obj13c3b80
{
public:
    // Frees the block, if there is one, and empties the object.
    ~Obj13c3b80()
    {
        if (data) {
            Free13c3b80(data);
            data = nullptr;
            size = 0;
            capacity = 0;
        }
    }

    void*         data;      // 00
    std::uint64_t size;      // 08
    std::uint64_t capacity;  // 10
};

void Delete13c3b80(Obj13c3b80* a_object);
