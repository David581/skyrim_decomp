// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x126db00 (reconstruction/unmapped/support/Obj126db00.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// Obj12d19d0, Free12d19d0, s_heapReady126db00, s_free126db00, data, size, capacity: GUESS(low) STANDIN; original owner is unknown
// s_free126db00: the same target the matched twin at 0x126db00 uses, named after that twin, not after its own address.
// s_heapReady126db00: the same target the matched twin at 0x126db00 uses, named after that twin, not after its own address.
#pragma once
#include <cstdint>

// A global free function, used once the heap is up.
extern void* s_heapReady126db00;
extern void (*s_free126db00)(void*);

inline void Free12d19d0(void* a_memory) noexcept
{
    if (s_heapReady126db00 && s_free126db00) {
        s_free126db00(a_memory);
    }
}

// A block of memory and its sizes.
class Obj12d19d0
{
public:
    std::uint8_t unk00[0x8];
    ~Obj12d19d0();

    void*         data;      // 08
    std::uint64_t size;      // 10
    std::uint64_t capacity;  // 18
};
