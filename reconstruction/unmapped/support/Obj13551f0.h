// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1352aa0 (unmapped/support/Obj1352aa0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13551f0, Delete13551f0, Free13551f0, s_heapReady13551f0, s_free13551f0, data, size, capacity: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A global free function, used once the heap is up.
extern void* s_heapReady13551f0;
extern void (*s_free13551f0)(void*);

inline void Free13551f0(void* a_memory)
{
    if (s_heapReady13551f0 && s_free13551f0) {
        s_free13551f0(a_memory);
    }
}

// A block of memory and its sizes.
class Obj13551f0
{
public:
    // Frees the block, if there is one, and empties the object.
    ~Obj13551f0()
    {
        if (data) {
            Free13551f0(data);
            data = nullptr;
            size = 0;
            capacity = 0;
        }
    }

    void*         data;      // 00
    std::uint64_t size;      // 08
    std::uint64_t capacity;  // 10
};

void Delete13551f0(Obj13551f0* a_object);
