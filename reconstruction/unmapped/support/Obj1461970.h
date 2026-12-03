// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x126db00 (unmapped/support/Obj126db00): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1461970, Free1461970, s_heapReady1461970, s_free1461970, data, size, capacity: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A global free function, used once the heap is up.
extern void* s_heapReady1461970;
extern void (*s_free1461970)(void*);

inline void Free1461970(void* a_memory) noexcept
{
    if (s_heapReady1461970 && s_free1461970) {
        s_free1461970(a_memory);
    }
}

// A block of memory and its sizes.
class Obj1461970
{
public:
    ~Obj1461970();

    void*         data;      // 00
    std::uint64_t size;      // 08
    std::uint64_t capacity;  // 10
};
