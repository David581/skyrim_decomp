// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1b2a30 (unmapped/support/Obj1b2a30): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1050e20, Function1050e20, Allocator1050e20, g_allocator1050e20, GetAllocator1050e20, Deallocate, Free, Unk00, Unk01, Unk02, Unk03, data, size, capacity: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A global allocator; the fifth virtual gives a block back.
class Allocator1050e20
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Deallocate(void* a_memory, std::uint32_t a_size);
};

extern Allocator1050e20 g_allocator1050e20;

inline Allocator1050e20* GetAllocator1050e20()
{
    return &g_allocator1050e20;
}

// An array of pointers. The top bit of the capacity marks storage the array does not own.
class Obj1050e20
{
public:
    // noexcept: a release path that only frees storage, like the matched twin 0x1b2a30; nothing may throw out of it.
    void Function1050e20() noexcept;

    // Gives the owned block back.
    void Free()
    {
        GetAllocator1050e20()->Deallocate(data, (capacity & 0x3FFFFFFF) * sizeof(void*));
    }

    void**        data;      // 00
    std::uint32_t size;      // 08
    std::uint32_t capacity;  // 0C
};
