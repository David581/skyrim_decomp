// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x1262b60 (reconstruction/unmapped/support/Obj1262b60.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// Obj139e890, Destroy139e890, Free139e890, s_heapReady1262b60, s_free1262b60, data, size, capacity: GUESS(low) STANDIN; original owner is unknown
// s_free1262b60: the same target the matched twin at 0x1262b60 uses, named after that twin, not after its own address.
// s_heapReady1262b60: the same target the matched twin at 0x1262b60 uses, named after that twin, not after its own address.
#pragma once
#include <cstdint>

// A global free function, used once the heap is up.
extern void* s_heapReady1262b60;
extern void (*s_free1262b60)(void*);

inline void Free139e890(void* a_memory)
{
    if (s_heapReady1262b60 && s_free1262b60) {
        s_free1262b60(a_memory);
    }
}

// A block of memory and its sizes.
class Obj139e890
{
public:
    std::uint8_t unk00[0x8];
    // Frees the block, if there is one, and empties the object.
    ~Obj139e890()
    {
        if (data) {
            Free139e890(data);
            data = nullptr;
            size = 0;
            capacity = 0;
        }
    }

    void*         data;      // 08
    std::uint64_t size;      // 10
    std::uint64_t capacity;  // 18
};

void Destroy139e890(Obj139e890* a_object);
