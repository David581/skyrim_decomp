// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1edc50 (unmapped/support/Obj1edc50): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj2d0c00, Allocator2d0c00, g_allocator2d0c00, g_allocatorGuard2d0c00, InitAllocator2d0c00, Deallocate, Free, block: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A global allocator, set up once on first use.
class Allocator2d0c00
{
public:
    void Deallocate(void* a_memory, bool a_aligned);
};

extern Allocator2d0c00 g_allocator2d0c00;

extern std::int32_t    g_allocatorGuard2d0c00;

void InitAllocator2d0c00(Allocator2d0c00* a_allocator, std::int32_t* a_guard);

class Obj2d0c00
{
public:
    virtual ~Obj2d0c00();

    // Gives a block back to the allocator; nothing may throw out of it.
    static void Free(void* a_block) noexcept
    {
        if (g_allocatorGuard2d0c00 != 2) {
            InitAllocator2d0c00(&g_allocator2d0c00, &g_allocatorGuard2d0c00);
        }
        g_allocator2d0c00.Deallocate(a_block, false);
    }

    std::uint64_t unk08;  // 08
    void*         block;  // 10
};
