// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x126db00 (unmapped/support/Obj126db00): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj128b510, Free128b510, s_heapReady128b510, s_free128b510, data, size, capacity: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A global free function, used once the heap is up.
extern void* s_heapReady128b510;
extern void (*s_free128b510)(void*);

inline void Free128b510(void* a_memory) noexcept
{
    if (s_heapReady128b510 && s_free128b510) {
        s_free128b510(a_memory);
    }
}

// A block of memory and its sizes.
class Obj128b510
{
public:
    ~Obj128b510();

    void*         data;      // 00
    std::uint64_t size;      // 08
    std::uint64_t capacity;  // 10
};
