// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1edc50, Allocator1edc50, g_allocator1edc50, g_allocatorGuard1edc50, InitAllocator1edc50, Deallocate, Free, Unk00, block: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A global allocator, set up once on first use.
class Allocator1edc50
{
public:
    void Deallocate(void* a_memory, bool a_aligned);
};
extern Allocator1edc50 g_allocator1edc50;
extern std::int32_t    g_allocatorGuard1edc50;
void InitAllocator1edc50(Allocator1edc50* a_allocator, std::int32_t* a_guard);

class Obj1edc50
{
public:
    virtual ~Obj1edc50();

    // Gives a block back to the allocator; nothing may throw out of it.
    static void Free(void* a_block) noexcept
    {
        if (g_allocatorGuard1edc50 != 2) {
            InitAllocator1edc50(&g_allocator1edc50, &g_allocatorGuard1edc50);
        }
        g_allocator1edc50.Deallocate(a_block, false);
    }

    std::uint64_t unk08;  // 08
    void*         block;  // 10
};
