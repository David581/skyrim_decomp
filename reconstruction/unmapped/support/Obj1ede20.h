// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1ede20, Allocator1ede20, g_allocator1ede20, g_allocatorGuard1ede20, InitAllocator1ede20, Deallocate, Free, Unk00, block, unk18: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A global allocator, set up once on first use.
class Allocator1ede20
{
public:
    void Deallocate(void* a_memory, bool a_aligned);
};
extern Allocator1ede20 g_allocator1ede20;
extern std::int32_t    g_allocatorGuard1ede20;
void InitAllocator1ede20(Allocator1ede20* a_allocator, std::int32_t* a_guard);

class Obj1ede20
{
public:
    virtual ~Obj1ede20();

    // Gives a block back to the allocator; nothing may throw out of it.
    static void Free(void* a_block) noexcept
    {
        if (g_allocatorGuard1ede20 != 2) {
            InitAllocator1ede20(&g_allocator1ede20, &g_allocatorGuard1ede20);
        }
        g_allocator1ede20.Deallocate(a_block, false);
    }

    std::uint64_t unk08;  // 08
    void*         block;  // 10
    std::uint64_t unk18;  // 18
};
