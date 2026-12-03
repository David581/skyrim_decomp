// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x126e430 (unmapped/support/Obj126e430): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1336ad0, Free1336ad0, s_heapReady1336ad0, s_free1336ad0, data, size, capacity: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A global free function, used once the heap is up.
extern void* s_heapReady1336ad0;
extern void (*s_free1336ad0)(void*);

inline void Free1336ad0(void* a_memory)
{
    if (s_heapReady1336ad0 && s_free1336ad0) {
        s_free1336ad0(a_memory);
    }
}

// A block of memory and its sizes.
class Obj1336ad0
{
public:
    ~Obj1336ad0();

    void*         data;      // 00
    std::uint64_t size;      // 08
    std::uint64_t capacity;  // 10
};
