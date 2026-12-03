// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x126e430 (unmapped/support/Obj126e430): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13fbda0, Free13fbda0, s_heapReady13fbda0, s_free13fbda0, data, size, capacity: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A global free function, used once the heap is up.
extern void* s_heapReady13fbda0;
extern void (*s_free13fbda0)(void*);

inline void Free13fbda0(void* a_memory)
{
    if (s_heapReady13fbda0 && s_free13fbda0) {
        s_free13fbda0(a_memory);
    }
}

// A block of memory and its sizes.
class Obj13fbda0
{
public:
    ~Obj13fbda0();

    void*         data;      // 00
    std::uint64_t size;      // 08
    std::uint64_t capacity;  // 10
};
