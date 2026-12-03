// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objec2810, Allocatorec2810, g_allocatorec2810, g_allocatorGuardec2810, InitAllocatorec2810, Deallocate, Free, block: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A global allocator, set up once on first use.
class Allocatorec2810
{
public:
    void Deallocate(void* a_memory, bool a_aligned);
};
extern Allocatorec2810 g_allocatorec2810;
extern std::int32_t    g_allocatorGuardec2810;
void InitAllocatorec2810(Allocatorec2810* a_allocator, std::int32_t* a_guard);

class Objec2810
{
public:
    ~Objec2810();

    // Gives a block back to the allocator; nothing may throw out of it.
    static void Free(void* a_block) noexcept
    {
        if (g_allocatorGuardec2810 != 2) {
            InitAllocatorec2810(&g_allocatorec2810, &g_allocatorGuardec2810);
        }
        g_allocatorec2810.Deallocate(a_block, false);
    }

    void* block;  // 00
};
