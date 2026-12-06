// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x1352aa0 (reconstruction/unmapped/support/Obj1352aa0.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// Obj139ceb0, Delete139ceb0, Free139ceb0, s_heapReady1352aa0, s_free1352aa0, data, size, capacity: GUESS(low) STANDIN; original owner is unknown
// s_free1352aa0: the same target the matched twin at 0x1352aa0 uses, named after that twin, not after its own address.
// s_heapReady1352aa0: the same target the matched twin at 0x1352aa0 uses, named after that twin, not after its own address.
#pragma once
#include <cstdint>

// A global free function, used once the heap is up.
extern void* s_heapReady1352aa0;
extern void (*s_free1352aa0)(void*);

inline void Free139ceb0(void* a_memory)
{
    if (s_heapReady1352aa0 && s_free1352aa0) {
        s_free1352aa0(a_memory);
    }
}

// A block of memory and its sizes.
class Obj139ceb0
{
public:
    std::uint8_t unk00[0x8];
    // Frees the block, if there is one, and empties the object.
    ~Obj139ceb0()
    {
        if (data) {
            Free139ceb0(data);
            data = nullptr;
            size = 0;
            capacity = 0;
        }
    }

    void*         data;      // 08
    std::uint64_t size;      // 10
    std::uint64_t capacity;  // 18
};

void Delete139ceb0(Obj139ceb0* a_object);
