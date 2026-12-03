// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj83c550, Item83c550, Owner83c550, Function83c550: GUESS(low) STANDIN; original owner is unknown
// MemoryManager, g_memoryManager, g_memoryManagerGuard, InitMemoryManager, Allocate: GUESS(low); the allocator object and its once-init guard
#pragma once
#include <cstddef>
#include <cstdint>

class MemoryManager
{
public:
    void* Allocate(std::uint32_t a_size, std::int32_t a_alignment, bool a_alignmentRequired);
};
extern MemoryManager g_memoryManager;
extern std::int32_t  g_memoryManagerGuard;
void InitMemoryManager(MemoryManager* a_manager, std::int32_t* a_guard);

class Owner83c550;

// An object allocated from the engine heap and built for an owner. A failed construction
// frees through the global sized delete.
class Item83c550
{
public:
    static void* operator new(std::size_t a_size)
    {
        if (g_memoryManagerGuard != 2) {
            InitMemoryManager(&g_memoryManager, &g_memoryManagerGuard);
        }
        return g_memoryManager.Allocate(static_cast<std::uint32_t>(a_size), 0, false);
    }


    explicit Item83c550(Owner83c550* a_owner);

    std::uint8_t unk00[0x20];  // 00
};
static_assert(sizeof(Item83c550) == 0x20, "Item83c550 size");

class Obj83c550
{
public:
    static Item83c550* Function83c550(Owner83c550* a_owner);
};
