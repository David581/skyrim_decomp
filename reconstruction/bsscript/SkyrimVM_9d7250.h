// Source exposure: mixed (pinned image listing and labelled names; 2013 map names).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSStorage, Read, BSScript, IVirtualMachine, IVMSaveLoadInterface: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager, EnsureInit, Allocate: CRASHLOGGER_PDB(59818@2026.10.24)
// EventCallbackAdapter, Load, StackCallbackType, IStackCallbackFunctor, REFREventCallbacks, IEventCallback, LoadAndCreate, Variable, ReadVariable, AsObjectReference, Object, BSTSmartPointer, BSTSmartPointerIntrusiveRefCount, Acquire, Release, ObjectBindPolicy, SkyrimScript: SYMBOLS(tesv-2013-map)
// SkyrimVMStackCallbacks, LoadStackCallback, CallbackContext, CallbackResult, impl, saveLoad, objectBindPolicy, Slot01, Slot02, Slot03, VariableStorage, VariableType, tag, type, payload, IncRef, refCount, policy, target, object, pointer, kNone, kTarget, kObject, kTargetAndObject, kTotal, g_memoryManager, g_memoryManagerState: GUESS(low)
// SkyrimVM (filename only): EXE_RTTI
#pragma once

#include <cstddef>
#include <cstdint>

class CallbackContext;

class BSStorage
{
public:
    virtual ~BSStorage();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual int Read(std::size_t a_size, void* a_data) const;
};

template <class T>
struct BSTSmartPointerIntrusiveRefCount
{
    static void Acquire(T* a_object);
    static void Release(T* a_object);
};

template <class T, class RefCount = BSTSmartPointerIntrusiveRefCount<T>>
class BSTSmartPointer
{
public:
    BSTSmartPointer() noexcept : pointer(nullptr) {}

    template <class Y>
    explicit BSTSmartPointer(Y* a_object) : pointer(a_object)
    {
        RefCount::Acquire(pointer);
    }

    ~BSTSmartPointer() { RefCount::Release(pointer); }

    BSTSmartPointer& operator=(const BSTSmartPointer& a_rhs);

    T* operator->() const noexcept { return pointer; }

private:
    T* pointer;
};

namespace SkyrimScript
{
    class ObjectBindPolicy {};
}

namespace BSScript
{
    class IVirtualMachine;
    class IVMSaveLoadInterface;

    class Object
    {
    public:
        void IncRef();
    };

    class IStackCallbackFunctor
    {
    public:
        virtual ~IStackCallbackFunctor();

        long refCount = 0;  // 08
    };

    union VariableType
    {
        VariableType() noexcept : type(0) { tag = 0; }

        std::uintptr_t type;
        std::uint32_t tag;
    };

    struct VariableStorage
    {
        ~VariableStorage() noexcept(false);

        VariableType type;           // 00
        std::uintptr_t payload = 0;  // 08
    };

    class Variable : public VariableStorage
    {
    public:
        ~Variable() noexcept {}
        bool ReadVariable(const BSStorage& a_storage, const IVMSaveLoadInterface& a_context,
            IVirtualMachine& a_vm, CallbackContext* a_callbackContext);
        const BSTSmartPointer<Object>& AsObjectReference() const;
    };
}

namespace REFREventCallbacks
{
    class IEventCallback
    {
    public:
        static bool LoadAndCreate(const BSStorage& a_storage, BSTSmartPointer<IEventCallback>& a_callback);
    };
}

enum StackCallbackType
{
    kNone,
    kTarget,
    kObject,
    kTargetAndObject,
    kTotal
};

class MemoryManager
{
public:
    void EnsureInit(int* a_initState);
    void* Allocate(std::size_t a_size, std::uint32_t a_alignment, bool a_aligned);
};

extern MemoryManager g_memoryManager;
extern int g_memoryManagerState;

class EventCallbackAdapter : public BSScript::IStackCallbackFunctor
{
public:
    static void* operator new(std::size_t a_size) throw();
    static void operator delete(void* a_memory) noexcept;

    explicit EventCallbackAdapter(SkyrimScript::ObjectBindPolicy& a_policy) :
        policy(a_policy) {}
    ~EventCallbackAdapter() override;

    bool Load(StackCallbackType a_type, const BSStorage& a_storage,
        const BSScript::IVMSaveLoadInterface& a_context, BSScript::IVirtualMachine& a_vm,
        CallbackContext* a_callbackContext);

private:
    SkyrimScript::ObjectBindPolicy& policy;                // 10
    BSTSmartPointer<REFREventCallbacks::IEventCallback> target;  // 18
    BSTSmartPointer<BSScript::Object> object;              // 20
};

class CallbackResult : public BSTSmartPointer<BSScript::IStackCallbackFunctor>
{
public:
    using BSTSmartPointer::operator=;
};

class SkyrimVMStackCallbacks
{
public:
    bool LoadStackCallback(BSStorage& a_storage, CallbackContext* a_context, CallbackResult& a_result);

private:
    std::uint8_t unknown000[0x208];                    // 000
    BSScript::IVirtualMachine* impl;                   // 208
    BSScript::IVMSaveLoadInterface* saveLoad;          // 210
    std::uint8_t unknown218[0x188];                    // 218
    SkyrimScript::ObjectBindPolicy objectBindPolicy;   // 3A0
};

// The batch filename names SkyrimVM. The function itself has a different owner.
class SkyrimVM
{
};
