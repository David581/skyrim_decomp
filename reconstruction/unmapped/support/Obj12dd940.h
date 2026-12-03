// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x126e430 (unmapped/support/Obj126e430): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12dd940, Free12dd940, s_heapReady12dd940, s_free12dd940, data, size, capacity: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A global free function, used once the heap is up.
extern void* s_heapReady12dd940;
extern void (*s_free12dd940)(void*);

inline void Free12dd940(void* a_memory)
{
    if (s_heapReady12dd940 && s_free12dd940) {
        s_free12dd940(a_memory);
    }
}

// A block of memory and its sizes.
class Obj12dd940
{
public:
    ~Obj12dd940();

    void*         data;      // 00
    std::uint64_t size;      // 08
    std::uint64_t capacity;  // 10
};
