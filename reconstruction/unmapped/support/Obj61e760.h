// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1edc50 (unmapped/support/Obj1edc50): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj61e760, Allocator61e760, g_allocator61e760, g_allocatorGuard61e760, InitAllocator61e760, Deallocate, Free, block: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A global allocator, set up once on first use.
class Allocator61e760
{
public:
    void Deallocate(void* a_memory, bool a_aligned);
};

extern Allocator61e760 g_allocator61e760;

extern std::int32_t    g_allocatorGuard61e760;

void InitAllocator61e760(Allocator61e760* a_allocator, std::int32_t* a_guard);

class Obj61e760
{
public:
    virtual ~Obj61e760();

    // Gives a block back to the allocator; nothing may throw out of it.
    static void Free(void* a_block) noexcept
    {
        if (g_allocatorGuard61e760 != 2) {
            InitAllocator61e760(&g_allocator61e760, &g_allocatorGuard61e760);
        }
        g_allocator61e760.Deallocate(a_block, false);
    }

    std::uint64_t unk08;  // 08
    void*         block;  // 10
};
