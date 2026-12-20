// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Func1: CRASHLOGGER_PDB(59818@2026.10.24); BSScript::NativeFunction0_TESPackage_TESPackage_const::_::Func1
// MemoryManager7a6960, BaseObject7a6960, AllocatedObject7a6960, g_memoryManager7a6960, g_memoryManagerState7a6960, Init, Allocate, Slot00, unk08, unk0C, unk10: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct MemoryManager7a6960 {
    void  Init(std::uint32_t* state);
    void* Allocate(std::size_t size, std::uint32_t alignment, bool alignRequired);
};

extern MemoryManager7a6960 g_memoryManager7a6960;
extern std::uint32_t       g_memoryManagerState7a6960;

struct BaseObject7a6960 {
    BaseObject7a6960() : unk08(0) {}

    std::uint32_t unk08;
    std::uint32_t unk0C;
};

class AllocatedObject7a6960 : public BaseObject7a6960 {
public:
    virtual void Slot00();

    AllocatedObject7a6960() : unk10(0) {}

    static void* operator new(std::size_t size)
    {
        if (g_memoryManagerState7a6960 != 2) {
            g_memoryManager7a6960.Init(&g_memoryManagerState7a6960);
        }
        return g_memoryManager7a6960.Allocate(size, 0, false);
    }

    static void operator delete(void* ptr);

    std::uint32_t unk10;
};

static_assert(offsetof(AllocatedObject7a6960, unk08) == 0x8, "unk08 sits at 0x8");
static_assert(offsetof(AllocatedObject7a6960, unk10) == 0x10, "unk10 sits at 0x10");
static_assert(sizeof(AllocatedObject7a6960) == 0x18, "AllocatedObject7a6960 is 0x18 bytes");

// Allocates and constructs a new object via the global memory manager.
AllocatedObject7a6960* Func1(void* self);  // compared: 0x7a6960
