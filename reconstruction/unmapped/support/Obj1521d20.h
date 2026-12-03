// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1ede20 (unmapped/support/Obj1ede20): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1521d20, Allocator1521d20, g_allocator1521d20, g_allocatorGuard1521d20, InitAllocator1521d20, Deallocate, Free, block, unk18: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A global allocator, set up once on first use.
class Allocator1521d20
{
public:
    void Deallocate(void* a_memory, bool a_aligned);
};

extern Allocator1521d20 g_allocator1521d20;

extern std::int32_t    g_allocatorGuard1521d20;

void InitAllocator1521d20(Allocator1521d20* a_allocator, std::int32_t* a_guard);

class Obj1521d20
{
public:
    virtual ~Obj1521d20();

    // Gives a block back to the allocator; nothing may throw out of it.
    static void Free(void* a_block) noexcept
    {
        if (g_allocatorGuard1521d20 != 2) {
            InitAllocator1521d20(&g_allocator1521d20, &g_allocatorGuard1521d20);
        }
        g_allocator1521d20.Deallocate(a_block, false);
    }

    std::uint64_t unk08;  // 08
    void*         block;  // 10
    std::uint64_t unk18;  // 18
};
