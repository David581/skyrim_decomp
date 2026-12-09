// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1b2a30 (unmapped/support/Obj1b2a30): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objbd86c0, Functionbd86c0, Allocatorbd86c0, g_allocatorbd86c0, GetAllocatorbd86c0, Deallocate, Free, Unk00, Unk01, Unk02, Unk03, data, size, capacity: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A global allocator; the fifth virtual gives a block back.
class Allocatorbd86c0
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Deallocate(void* a_memory, std::uint32_t a_size);
};

extern Allocatorbd86c0 g_allocatorbd86c0;

inline Allocatorbd86c0* GetAllocatorbd86c0()
{
    return &g_allocatorbd86c0;
}

// An array of pointers. The top bit of the capacity marks storage the array does not own.
class Objbd86c0
{
public:
    // noexcept: a release path that only frees storage, like the matched twin 0x1b2a30; nothing may throw out of it.
    void Functionbd86c0() noexcept;

    // Gives the owned block back.
    void Free()
    {
        GetAllocatorbd86c0()->Deallocate(data, (capacity & 0x3FFFFFFF) * sizeof(void*));
    }

    void**        data;      // 00
    std::uint32_t size;      // 08
    std::uint32_t capacity;  // 0C
};
