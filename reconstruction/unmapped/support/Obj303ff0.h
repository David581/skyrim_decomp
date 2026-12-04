// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1edc50 (unmapped/support/Obj1edc50): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj303ff0, Allocator303ff0, g_allocator303ff0, g_allocatorGuard303ff0, InitAllocator303ff0, Deallocate, Free, block: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A global allocator, set up once on first use.
class Allocator303ff0
{
public:
    void Deallocate(void* a_memory, bool a_aligned);
};

extern Allocator303ff0 g_allocator303ff0;

extern std::int32_t    g_allocatorGuard303ff0;

void InitAllocator303ff0(Allocator303ff0* a_allocator, std::int32_t* a_guard);

class Obj303ff0
{
public:
    virtual ~Obj303ff0();

    // Gives a block back to the allocator; nothing may throw out of it.
    static void Free(void* a_block) noexcept
    {
        if (g_allocatorGuard303ff0 != 2) {
            InitAllocator303ff0(&g_allocator303ff0, &g_allocatorGuard303ff0);
        }
        g_allocator303ff0.Deallocate(a_block, false);
    }

    std::uint64_t unk08;  // 08
    void*         block;  // 10
};
