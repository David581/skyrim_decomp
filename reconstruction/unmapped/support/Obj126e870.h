// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x126e430 (unmapped/support/Obj126e430): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj126e870, Free126e870, s_heapReady126e870, s_free126e870, data, size, capacity: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A global free function, used once the heap is up.
extern void* s_heapReady126e870;
extern void (*s_free126e870)(void*);

inline void Free126e870(void* a_memory)
{
    if (s_heapReady126e870 && s_free126e870) {
        s_free126e870(a_memory);
    }
}

// A block of memory and its sizes.
class Obj126e870
{
public:
    ~Obj126e870();

    void*         data;      // 00
    std::uint64_t size;      // 08
    std::uint64_t capacity;  // 10
};
