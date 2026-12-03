// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x126db00 (unmapped/support/Obj126db00): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1461f90, Free1461f90, s_heapReady1461f90, s_free1461f90, data, size, capacity: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A global free function, used once the heap is up.
extern void* s_heapReady1461f90;
extern void (*s_free1461f90)(void*);

inline void Free1461f90(void* a_memory) noexcept
{
    if (s_heapReady1461f90 && s_free1461f90) {
        s_free1461f90(a_memory);
    }
}

// A block of memory and its sizes.
class Obj1461f90
{
public:
    ~Obj1461f90();

    void*         data;      // 00
    std::uint64_t size;      // 08
    std::uint64_t capacity;  // 10
};
