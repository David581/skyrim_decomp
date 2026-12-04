// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xec2810 (unmapped/support/Objec2810): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj14a1410, Allocator14a1410, g_allocator14a1410, g_allocatorGuard14a1410, InitAllocator14a1410, Deallocate, Free, block: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A global allocator, set up once on first use.
class Allocator14a1410
{
public:
    void Deallocate(void* a_memory, bool a_aligned);
};

extern Allocator14a1410 g_allocator14a1410;

extern std::int32_t    g_allocatorGuard14a1410;

void InitAllocator14a1410(Allocator14a1410* a_allocator, std::int32_t* a_guard);

class Obj14a1410
{
public:
    ~Obj14a1410();

    // Gives a block back to the allocator; nothing may throw out of it.
    static void Free(void* a_block) noexcept
    {
        if (g_allocatorGuard14a1410 != 2) {
            InitAllocator14a1410(&g_allocator14a1410, &g_allocatorGuard14a1410);
        }
        g_allocator14a1410.Deallocate(a_block, false);
    }

    void* block;  // 00
};
