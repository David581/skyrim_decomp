// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xec2810 (unmapped/support/Objec2810): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1023380, Allocator1023380, g_allocator1023380, g_allocatorGuard1023380, InitAllocator1023380, Deallocate, Free, block: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A global allocator, set up once on first use.
class Allocator1023380
{
public:
    void Deallocate(void* a_memory, bool a_aligned);
};

extern Allocator1023380 g_allocator1023380;

extern std::int32_t    g_allocatorGuard1023380;

void InitAllocator1023380(Allocator1023380* a_allocator, std::int32_t* a_guard);

class Obj1023380
{
public:
    ~Obj1023380();

    // Gives a block back to the allocator; nothing may throw out of it.
    static void Free(void* a_block) noexcept
    {
        if (g_allocatorGuard1023380 != 2) {
            InitAllocator1023380(&g_allocator1023380, &g_allocatorGuard1023380);
        }
        g_allocator1023380.Deallocate(a_block, false);
    }

    void* block;  // 00
};
