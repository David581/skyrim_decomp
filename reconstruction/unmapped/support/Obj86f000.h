// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1edc50 (unmapped/support/Obj1edc50): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj86f000, Allocator86f000, g_allocator86f000, g_allocatorGuard86f000, InitAllocator86f000, Deallocate, Free, block: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A global allocator, set up once on first use.
class Allocator86f000
{
public:
    void Deallocate(void* a_memory, bool a_aligned);
};

extern Allocator86f000 g_allocator86f000;

extern std::int32_t    g_allocatorGuard86f000;

void InitAllocator86f000(Allocator86f000* a_allocator, std::int32_t* a_guard);

class Obj86f000
{
public:
    virtual ~Obj86f000();

    // Gives a block back to the allocator; nothing may throw out of it.
    static void Free(void* a_block) noexcept
    {
        if (g_allocatorGuard86f000 != 2) {
            InitAllocator86f000(&g_allocator86f000, &g_allocatorGuard86f000);
        }
        g_allocator86f000.Deallocate(a_block, false);
    }

    std::uint64_t unk08;  // 08
    void*         block;  // 10
};
