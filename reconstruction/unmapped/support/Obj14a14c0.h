// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xec2810 (unmapped/support/Objec2810): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj14a14c0, Allocator14a14c0, g_allocator14a14c0, g_allocatorGuard14a14c0, InitAllocator14a14c0, Deallocate, Free, block: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A global allocator, set up once on first use.
class Allocator14a14c0
{
public:
    void Deallocate(void* a_memory, bool a_aligned);
};

extern Allocator14a14c0 g_allocator14a14c0;

extern std::int32_t    g_allocatorGuard14a14c0;

void InitAllocator14a14c0(Allocator14a14c0* a_allocator, std::int32_t* a_guard);

class Obj14a14c0
{
public:
    ~Obj14a14c0();

    // Gives a block back to the allocator; nothing may throw out of it.
    static void Free(void* a_block) noexcept
    {
        if (g_allocatorGuard14a14c0 != 2) {
            InitAllocator14a14c0(&g_allocator14a14c0, &g_allocatorGuard14a14c0);
        }
        g_allocator14a14c0.Deallocate(a_block, false);
    }

    void* block;  // 00
};
