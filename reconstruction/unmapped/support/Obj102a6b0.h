// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xec2810 (unmapped/support/Objec2810): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj102a6b0, Allocator102a6b0, g_allocator102a6b0, g_allocatorGuard102a6b0, InitAllocator102a6b0, Deallocate, Free, block: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A global allocator, set up once on first use.
class Allocator102a6b0
{
public:
    void Deallocate(void* a_memory, bool a_aligned);
};

extern Allocator102a6b0 g_allocator102a6b0;

extern std::int32_t    g_allocatorGuard102a6b0;

void InitAllocator102a6b0(Allocator102a6b0* a_allocator, std::int32_t* a_guard);

class Obj102a6b0
{
public:
    ~Obj102a6b0();

    // Gives a block back to the allocator; nothing may throw out of it.
    static void Free(void* a_block) noexcept
    {
        if (g_allocatorGuard102a6b0 != 2) {
            InitAllocator102a6b0(&g_allocator102a6b0, &g_allocatorGuard102a6b0);
        }
        g_allocator102a6b0.Deallocate(a_block, false);
    }

    void* block;  // 00
};
