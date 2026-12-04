// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1edc50 (unmapped/support/Obj1edc50): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1521a70, Allocator1521a70, g_allocator1521a70, g_allocatorGuard1521a70, InitAllocator1521a70, Deallocate, Free, block: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A global allocator, set up once on first use.
class Allocator1521a70
{
public:
    void Deallocate(void* a_memory, bool a_aligned);
};

extern Allocator1521a70 g_allocator1521a70;

extern std::int32_t    g_allocatorGuard1521a70;

void InitAllocator1521a70(Allocator1521a70* a_allocator, std::int32_t* a_guard);

class Obj1521a70
{
public:
    virtual ~Obj1521a70();

    // Gives a block back to the allocator; nothing may throw out of it.
    static void Free(void* a_block) noexcept
    {
        if (g_allocatorGuard1521a70 != 2) {
            InitAllocator1521a70(&g_allocator1521a70, &g_allocatorGuard1521a70);
        }
        g_allocator1521a70.Deallocate(a_block, false);
    }

    std::uint64_t unk08;  // 08
    void*         block;  // 10
};
