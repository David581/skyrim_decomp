// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1b2a30, Function1b2a30, Allocator1b2a30, g_allocator1b2a30, GetAllocator1b2a30, Deallocate, Free, Unk00, Unk01, Unk02, Unk03, data, size, capacity: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A global allocator; the fifth virtual gives a block back.
class Allocator1b2a30
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Deallocate(void* a_memory, std::uint32_t a_size);
};
extern Allocator1b2a30 g_allocator1b2a30;

inline Allocator1b2a30* GetAllocator1b2a30()
{
    return &g_allocator1b2a30;
}

// An array of pointers. The top bit of the capacity marks storage the array does not own.
class Obj1b2a30
{
public:
    void Function1b2a30() noexcept;

    // Gives the owned block back.
    void Free()
    {
        GetAllocator1b2a30()->Deallocate(data, (capacity & 0x3FFFFFFF) * sizeof(void*));
    }

    void**        data;      // 00
    std::uint32_t size;      // 08
    std::uint32_t capacity;  // 0C
};
