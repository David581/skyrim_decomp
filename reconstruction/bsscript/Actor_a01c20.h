// Source exposure: mixed (the pinned image listing; CrashLogger PDB name).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Actor::Resurrect, Resurrect: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor_a01c20, IVirtualMachine_a01c20, Variable_a01c20, ObjectRefHandle_a01c20, MemoryManager_a01c20, DelayFunctor_a01c20, ResurrectFunctor_a01c20, SmartPointer_a01c20, SkyrimVM_a01c20, g_memoryManager_a01c20, g_memoryManagerState_a01c20, g_skyrimVM_a01c20, kText1995810_a01c20, GetMemoryManager_a01c20, GetNoneVariable_a01c20, WritePapyrusLog_a01c20, EnsureInit, Allocate, ReturnFromLatent, QueueDelayFunctor, IsDisabled, CreateRefHandle, value, refCount, stackId, actorHandle, vm, ptr, Slot01 to Slot2A: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class Variable_a01c20;

struct ObjectRefHandle_a01c20
{
    std::uint32_t value;  // 00
};

class MemoryManager_a01c20
{
public:
    void EnsureInit(std::uint32_t* a_state);
    void* Allocate(std::uint32_t a_size, std::uint32_t a_alignment, bool a_aligned);
};

extern MemoryManager_a01c20 g_memoryManager_a01c20;
extern std::uint32_t g_memoryManagerState_a01c20;

// Returns the singleton memory manager, initializing it on first use.
inline MemoryManager_a01c20* GetMemoryManager_a01c20()
{
    if (g_memoryManagerState_a01c20 != 2u) {
        g_memoryManager_a01c20.EnsureInit(&g_memoryManagerState_a01c20);
    }
    return &g_memoryManager_a01c20;
}

class IVirtualMachine_a01c20
{
public:
    virtual ~IVirtualMachine_a01c20();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void ReturnFromLatent(std::uint32_t a_stackId, const Variable_a01c20& a_value);

    long refCount;  // 08
};
static_assert(offsetof(IVirtualMachine_a01c20, refCount) == 0x08, "refCount offset mismatch");

template <class T>
class SmartPointer_a01c20
{
public:
    // Adopts a_ptr and increments its intrusive reference count.
    explicit SmartPointer_a01c20(T* a_ptr) : ptr(a_ptr)
    {
        if (ptr) {
            // Intrusive reference count increment on acquisition.
            _InterlockedIncrement(&ptr->refCount);
        }
    }

    // Releases the managed pointer when its intrusive reference count reaches zero.
    ~SmartPointer_a01c20()
    {
        T* old = ptr;
        if (old) {
            // Intrusive reference count decrement on release.
            if (_InterlockedDecrement(&old->refCount) == 0) {
                delete old;
            }
        }
    }

    T* ptr;  // 00
};

class DelayFunctor_a01c20
{
public:
    // Constructs a base delay functor for the given VM stack identifier.
    explicit DelayFunctor_a01c20(std::uint32_t a_stackId) : refCount(0), stackId(a_stackId) {}
    virtual ~DelayFunctor_a01c20();

    long refCount;          // 08
    std::uint32_t stackId;  // 0C
};
static_assert(offsetof(DelayFunctor_a01c20, refCount) == 0x08, "refCount offset mismatch");
static_assert(offsetof(DelayFunctor_a01c20, stackId) == 0x0c, "stackId offset mismatch");

class ResurrectFunctor_a01c20 : public DelayFunctor_a01c20
{
public:
    // Allocates an instance from the engine memory manager.
    static void* operator new(std::size_t a_size)
    {
        return GetMemoryManager_a01c20()->Allocate(static_cast<std::uint32_t>(a_size), 0u, false);
    }

    // Constructs a resurrect delay functor targeting a_actorHandle on a_vm.
    ResurrectFunctor_a01c20(std::uint32_t a_stackId, const ObjectRefHandle_a01c20& a_actorHandle,
                            IVirtualMachine_a01c20* a_vm)
        : DelayFunctor_a01c20(a_stackId), actorHandle(a_actorHandle.value), vm(a_vm)
    {}

    std::uint32_t actorHandle;                    // 10
    SmartPointer_a01c20<IVirtualMachine_a01c20> vm;  // 18
};
static_assert(offsetof(ResurrectFunctor_a01c20, actorHandle) == 0x10, "actorHandle offset mismatch");
static_assert(offsetof(ResurrectFunctor_a01c20, vm) == 0x18, "vm offset mismatch");
static_assert(sizeof(ResurrectFunctor_a01c20) == 0x20, "ResurrectFunctor_a01c20 size mismatch");

class SkyrimVM_a01c20
{
public:
    bool QueueDelayFunctor(SmartPointer_a01c20<DelayFunctor_a01c20>& a_functor);
};

class Actor_a01c20
{
public:
    bool IsDisabled();
    ObjectRefHandle_a01c20* CreateRefHandle(ObjectRefHandle_a01c20& a_out);
    static bool Resurrect(IVirtualMachine_a01c20* a_vm, std::uint32_t a_stackId, Actor_a01c20* a_self);
};

extern SkyrimVM_a01c20* g_skyrimVM_a01c20;
extern const char kText1995810_a01c20[];

const Variable_a01c20& GetNoneVariable_a01c20();
void WritePapyrusLog_a01c20(Actor_a01c20* a_actor, const char* a_text, IVirtualMachine_a01c20* a_vm,
                            std::uint32_t a_stackId, std::uint32_t a_severity);
