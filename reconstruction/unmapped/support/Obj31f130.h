// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1edc50 (unmapped/support/Obj1edc50): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj31f130, Allocator31f130, g_allocator31f130, g_allocatorGuard31f130, InitAllocator31f130, Deallocate, Free, block: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A global allocator, set up once on first use.
class Allocator31f130
{
public:
    void Deallocate(void* a_memory, bool a_aligned);
};

extern Allocator31f130 g_allocator31f130;

extern std::int32_t    g_allocatorGuard31f130;

void InitAllocator31f130(Allocator31f130* a_allocator, std::int32_t* a_guard);

class Obj31f130
{
public:
    virtual ~Obj31f130();

    // Gives a block back to the allocator; nothing may throw out of it.
    static void Free(void* a_block) noexcept
    {
        if (g_allocatorGuard31f130 != 2) {
            InitAllocator31f130(&g_allocator31f130, &g_allocatorGuard31f130);
        }
        g_allocator31f130.Deallocate(a_block, false);
    }

    std::uint64_t unk08;  // 08
    void*         block;  // 10
};
