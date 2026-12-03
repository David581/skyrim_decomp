// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x126e430 (unmapped/support/Obj126e430): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1336b20, Free1336b20, s_heapReady1336b20, s_free1336b20, data, size, capacity: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A global free function, used once the heap is up.
extern void* s_heapReady1336b20;
extern void (*s_free1336b20)(void*);

inline void Free1336b20(void* a_memory)
{
    if (s_heapReady1336b20 && s_free1336b20) {
        s_free1336b20(a_memory);
    }
}

// A block of memory and its sizes.
class Obj1336b20
{
public:
    ~Obj1336b20();

    void*         data;      // 00
    std::uint64_t size;      // 08
    std::uint64_t capacity;  // 10
};
