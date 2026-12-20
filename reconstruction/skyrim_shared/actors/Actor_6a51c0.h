// Source exposure: mixed (the pinned image listing; CrashLogger PDB name).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Actor::CreateMovementController, CreateMovementController: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor_6a51c0, AIProcess_6a51c0, MemoryManager_6a51c0, MemoryContextScope_6a51c0, IMovementInterface_6a51c0, MovementControllerNPC_6a51c0, SmartPointer_6a51c0, g_memoryContext_6a51c0, g_memoryManager_6a51c0, g_memoryManagerState_6a51c0, GetMemoryManager_6a51c0, EnsureInit, Allocate, VFunc08, VFunc10, VFunc20, VFunc30, saved, refCount, interface128, ptr, formID, currentProcess, movementController, unk00, unk0C, unk18, unk100, unk130, unk137, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern __declspec(thread) std::uint32_t g_memoryContext_6a51c0;

class MemoryContextScope_6a51c0
{
public:
    // Saves the current thread memory context and switches it to a_value.
    explicit MemoryContextScope_6a51c0(std::uint32_t a_value) : saved(g_memoryContext_6a51c0)
    {
        g_memoryContext_6a51c0 = a_value;
    }

    // Restores the previously active thread memory context.
    ~MemoryContextScope_6a51c0()
    {
        g_memoryContext_6a51c0 = saved;
    }

    std::uint32_t saved;  // 00
};

class MemoryManager_6a51c0
{
public:
    void EnsureInit(std::uint32_t* a_state);
    void* Allocate(std::uint32_t a_size, std::uint32_t a_alignment, bool a_aligned);
};

extern MemoryManager_6a51c0 g_memoryManager_6a51c0;
extern std::uint32_t g_memoryManagerState_6a51c0;

// Returns the singleton memory manager, initializing it on first use.
inline MemoryManager_6a51c0* GetMemoryManager_6a51c0()
{
    if (g_memoryManagerState_6a51c0 != 2u) {
        g_memoryManager_6a51c0.EnsureInit(&g_memoryManagerState_6a51c0);
    }
    return &g_memoryManager_6a51c0;
}

class IMovementInterface_6a51c0
{
public:
    virtual void Slot00();
    virtual void VFunc08();
    virtual void VFunc10();
    virtual void Slot03();
    virtual void VFunc20();
};

class MovementControllerNPC_6a51c0
{
public:
    // Allocates an instance from the engine memory manager.
    static void* operator new(std::size_t a_size)
    {
        return GetMemoryManager_6a51c0()->Allocate(static_cast<std::uint32_t>(a_size), 0u, false);
    }

    explicit MovementControllerNPC_6a51c0(std::uint32_t a_formID);

    virtual ~MovementControllerNPC_6a51c0();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void VFunc30();

    // volatile: updated with interlocked operations in this unit
    volatile long refCount;                  // 08
    std::uint8_t unk0C[284];               // 0C
    IMovementInterface_6a51c0 interface128;  // 128
    std::uint8_t unk130[160];               // 130
};
static_assert(offsetof(MovementControllerNPC_6a51c0, refCount) == 0x08, "refCount offset mismatch");
static_assert(offsetof(MovementControllerNPC_6a51c0, interface128) == 0x128, "interface128 offset mismatch");
static_assert(sizeof(MovementControllerNPC_6a51c0) == 0x1d0, "MovementControllerNPC_6a51c0 size mismatch");

template <class T>
class SmartPointer_6a51c0
{
public:
    // Replaces the managed pointer, updating intrusive reference counts.
    SmartPointer_6a51c0& operator=(T* a_rhs)
    {
        T* old = ptr;
        if (a_rhs != old) {
            if (a_rhs) {
                // Intrusive reference count increment on new target.
                _InterlockedIncrement(&a_rhs->refCount);
            }
            ptr = a_rhs;
            if (old) {
                // Intrusive reference count decrement on previous target.
                if (_InterlockedDecrement(&old->refCount) == 0) {
                    delete old;
                }
            }
        }
        return *this;
    }

    T* ptr;  // 00
};

class AIProcess_6a51c0
{
public:
    std::uint8_t unk00[311];  // 00
    std::uint8_t unk137;        // 137
};
static_assert(offsetof(AIProcess_6a51c0, unk137) == 0x137, "unk137 offset mismatch");

class Actor_6a51c0
{
public:
    void CreateMovementController();

    std::uint8_t unk00[20];                                       // 00
    std::uint32_t formID;                                           // 14
    std::uint8_t unk18[224];                                       // 18
    AIProcess_6a51c0* currentProcess;                               // F8
    std::uint8_t unk100[80];                                      // 100
    SmartPointer_6a51c0<MovementControllerNPC_6a51c0> movementController;  // 150
};
static_assert(offsetof(Actor_6a51c0, formID) == 0x14, "formID offset mismatch");
static_assert(offsetof(Actor_6a51c0, currentProcess) == 0xf8, "currentProcess offset mismatch");
static_assert(offsetof(Actor_6a51c0, movementController) == 0x150, "movementController offset mismatch");
