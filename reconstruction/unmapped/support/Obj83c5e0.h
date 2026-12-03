// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj83c5e0, Middle83c5e0, Base83c5e0, Function83c5e0: GUESS(low) STANDIN; original owner is unknown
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

// The base class; its copy constructor is a separate function and copies the fields below,
// which this unit does not read.
class Base83c5e0
{
public:
    static void* operator new(std::size_t a_size)
    {
        if (g_memoryManagerGuard != 2) {
            InitMemoryManager(&g_memoryManager, &g_memoryManagerGuard);
        }
        return g_memoryManager.Allocate(static_cast<std::uint32_t>(a_size), 0, false);
    }

    Base83c5e0(const Base83c5e0& a_other);
    virtual ~Base83c5e0();  // 00

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};
static_assert(sizeof(Base83c5e0) == 0x30, "Base83c5e0 size");

// Adds five words and a pointer-sized value, copied member by member.
class Middle83c5e0 : public Base83c5e0
{
public:
    std::uint32_t unk30;  // 30
    std::uint32_t unk34;  // 34
    std::uint32_t unk38;  // 38
    std::uint32_t unk3C;  // 3C
    std::uint32_t unk40;  // 40
    std::uint64_t unk48;  // 48
};
static_assert(sizeof(Middle83c5e0) == 0x50, "Middle83c5e0 size");

class Obj83c5e0 : public Middle83c5e0
{
public:
    Obj83c5e0* Function83c5e0() const;
};
static_assert(sizeof(Obj83c5e0) == 0x50, "Obj83c5e0 size");
