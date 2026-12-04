// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xec2810 (unmapped/support/Objec2810): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1023330, Allocator1023330, g_allocator1023330, g_allocatorGuard1023330, InitAllocator1023330, Deallocate, Free, block: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A global allocator, set up once on first use.
class Allocator1023330
{
public:
    void Deallocate(void* a_memory, bool a_aligned);
};

extern Allocator1023330 g_allocator1023330;

extern std::int32_t    g_allocatorGuard1023330;

void InitAllocator1023330(Allocator1023330* a_allocator, std::int32_t* a_guard);

class Obj1023330
{
public:
    ~Obj1023330();

    // Gives a block back to the allocator; nothing may throw out of it.
    static void Free(void* a_block) noexcept
    {
        if (g_allocatorGuard1023330 != 2) {
            InitAllocator1023330(&g_allocator1023330, &g_allocatorGuard1023330);
        }
        g_allocator1023330.Deallocate(a_block, false);
    }

    void* block;  // 00
};
