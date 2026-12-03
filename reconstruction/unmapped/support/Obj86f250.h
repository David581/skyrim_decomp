// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1ede20 (unmapped/support/Obj1ede20): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj86f250, Allocator86f250, g_allocator86f250, g_allocatorGuard86f250, InitAllocator86f250, Deallocate, Free, block, unk18: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A global allocator, set up once on first use.
class Allocator86f250
{
public:
    void Deallocate(void* a_memory, bool a_aligned);
};

extern Allocator86f250 g_allocator86f250;

extern std::int32_t    g_allocatorGuard86f250;

void InitAllocator86f250(Allocator86f250* a_allocator, std::int32_t* a_guard);

class Obj86f250
{
public:
    virtual ~Obj86f250();

    // Gives a block back to the allocator; nothing may throw out of it.
    static void Free(void* a_block) noexcept
    {
        if (g_allocatorGuard86f250 != 2) {
            InitAllocator86f250(&g_allocator86f250, &g_allocatorGuard86f250);
        }
        g_allocator86f250.Deallocate(a_block, false);
    }

    std::uint64_t unk08;  // 08
    void*         block;  // 10
    std::uint64_t unk18;  // 18
};
