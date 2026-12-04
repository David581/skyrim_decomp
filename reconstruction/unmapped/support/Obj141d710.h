// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x126db00 (unmapped/support/Obj126db00): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj141d710, Free141d710, s_heapReady141d710, s_free141d710, data, size, capacity: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A global free function, used once the heap is up.
extern void* s_heapReady141d710;
extern void (*s_free141d710)(void*);

inline void Free141d710(void* a_memory) noexcept
{
    if (s_heapReady141d710 && s_free141d710) {
        s_free141d710(a_memory);
    }
}

// A block of memory and its sizes.
class Obj141d710
{
public:
    ~Obj141d710();

    void*         data;      // 00
    std::uint64_t size;      // 08
    std::uint64_t capacity;  // 10
};
