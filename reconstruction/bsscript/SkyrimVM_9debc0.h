// Source exposure: mixed (pinned image listing, CrashLogger PDB names and community declarations).
// Code origin: original declaration view; name sources are labelled below.
// Adapted bodies: BSFixedString::~BSFixedString is similar to CommonLibSSE-NG@b93280e include/RE/B/BSFixedString.h (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimVM::impl, SkyrimVM::fragmentSystem, SkyrimVM::objectBindPolicy: CRASHLOGGER_PDB(59818@2026.10.24)
// SkyrimVM, TESSceneActionEvent, BSTEventSink, BSTEventSource, ProcessEvent, TESForm, formType, BSFixedString, SkyrimScript, FragmentSystem, ObjectBindPolicy, IStackCallbackFunctor, IFunctionArguments, IVirtualMachine, VMHandle, MemoryManager, Allocate, IObjectHandlePolicy, HandleIsType, IsHandleObjectAvailable, EmptyHandle, GetHandleForObject, GetObjectHandlePolicy1, DispatchMethodCall2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EventCallbackAdapter, SingleRefAliasFunctionArguments: EXE_RTTI
// Event fields, helper names, remaining declaration names, padding and unlabelled virtual slots: GUESS(low)
// GetHandleForForm: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

using VMHandle = std::uint64_t;

class BSFixedString
{
public:
    BSFixedString(const BSFixedString& a_other);
    ~BSFixedString() { Release(); }
    void Release() noexcept;

private:
    const char* entry;  // 00
};

namespace BSScript
{
    class VariableArray;

    class IFunctionArguments
    {
    public:
        virtual ~IFunctionArguments();
        virtual bool operator()(VariableArray& a_arguments) const = 0;
    };
}

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk008[0x12];
    std::uint8_t formType;  // 1A
    std::uint8_t unk01B[5];
};

TESForm* LookupFormByID(std::uint32_t a_formID);

class IStackCallbackFunctor
{
public:
    IStackCallbackFunctor() : referenceCount(0) {}
    virtual ~IStackCallbackFunctor();
    virtual void OnComplete() = 0;

    long referenceCount;  // 08
};

template <class T>
class IntrusivePtr
{
public:
    IntrusivePtr() : pointer(nullptr) {}
    explicit IntrusivePtr(T* a_pointer) : pointer(a_pointer) { Acquire(pointer); }
    IntrusivePtr(const IntrusivePtr& a_other) : pointer(a_other.pointer) { Acquire(a_other.pointer); }
    ~IntrusivePtr() { Release(pointer); }

    IntrusivePtr& operator=(const IntrusivePtr& a_other)
    {
        T* incoming = a_other.pointer;
        T* old = pointer;
        if (incoming != old) {
            Acquire(incoming);
            pointer = incoming;
            Release(old);
        }
        return *this;
    }

    T* operator->() const { return pointer; }
    explicit operator bool() const { return pointer != nullptr; }

private:
    static void Acquire(T* a_pointer)
    {
        if (a_pointer) {
            // Acquire a reference atomically.
            _InterlockedIncrement(&a_pointer->referenceCount);
        }
    }

    static void Release(T* a_pointer)
    {
        // Delete only when this atomic release drops the last reference.
        if (a_pointer && _InterlockedExchangeAdd(&a_pointer->referenceCount, -1) == 1) {
            delete a_pointer;
        }
    }

    T* pointer;  // 00
};

using CallbackPtr = IntrusivePtr<IStackCallbackFunctor>;

extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;

class ScriptMemoryScope
{
public:
    explicit ScriptMemoryScope(std::uint32_t a_context) : previous(g_memoryContext_tls_0x768)
    {
        g_memoryContext_tls_0x768 = a_context;
    }

    ~ScriptMemoryScope()
    {
        g_memoryContext_tls_0x768 = previous;
    }

private:
    std::uint32_t previous;
};

constexpr std::uint32_t kScriptMemoryContext = 20;

class MemoryManager
{
public:
    void Initialize(std::uint32_t& a_state);
    void* Allocate(std::size_t a_size, std::int32_t a_alignment, bool a_alignmentRequired);
};

extern MemoryManager g_scriptHeap;
extern std::uint32_t g_scriptHeapState;
constexpr std::uint32_t kScriptHeapReady = 2;

namespace SkyrimScript
{
    class ObjectBindPolicy {};

    class EventCallbackAdapter : public IStackCallbackFunctor
    {
    public:
        EventCallbackAdapter(ObjectBindPolicy& a_policy, const IntrusivePtr<IStackCallbackFunctor>& a_callback)
            : policy(&a_policy), callback(a_callback), pendingResult(nullptr) {}

        static void* operator new(std::size_t a_size) throw()
        {
            if (g_scriptHeapState != kScriptHeapReady) {
                g_scriptHeap.Initialize(g_scriptHeapState);
            }
            return g_scriptHeap.Allocate(a_size, 0, false);
        }

        static void operator delete(void* a_storage) noexcept;

        ~EventCallbackAdapter() override;
        void OnComplete() override;

    private:
        ObjectBindPolicy* policy;                      // 10
        IntrusivePtr<IStackCallbackFunctor> callback;  // 18
        void* pendingResult;                           // 20
    };
}

const BSFixedString& EmptyFixedString();

namespace SkyrimScript
{
    class FragmentSystem
    {
    public:
        bool FindSceneAction(std::uint32_t a_formID, std::uint32_t a_action, BSFixedString& a_class, BSFixedString& a_method);
    };
}

struct TESSceneActionEvent
{
    IntrusivePtr<IStackCallbackFunctor> finishedCallback;  // 00
    std::uint32_t formID;       // 08
    std::uint32_t action;       // 0C
    std::uint32_t questID;      // 10
    std::uint32_t aliasID;      // 14
};

class IObjectHandlePolicy
{
public:
    virtual ~IObjectHandlePolicy();
    virtual bool HandleIsType(std::uint32_t a_type, VMHandle a_handle) const = 0;
    virtual bool IsHandleObjectAvailable(VMHandle a_handle) const = 0;
    virtual VMHandle EmptyHandle() const = 0;
    virtual VMHandle GetHandleForObject(std::uint32_t a_type, const void* a_form) const = 0;
};

class IVirtualMachine
{
public:
    virtual ~IVirtualMachine();
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual void Slot08() = 0;
    virtual void Slot09() = 0;
    virtual void Slot0a() = 0;
    virtual void Slot0b() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot0d() = 0;
    virtual void Slot0e() = 0;
    virtual void Slot0f() = 0;
    virtual void Slot10() = 0;
    virtual void Slot11() = 0;
    virtual void Slot12() = 0;
    virtual void Slot13() = 0;
    virtual void Slot14() = 0;
    virtual void Slot15() = 0;
    virtual void Slot16() = 0;
    virtual void Slot17() = 0;
    virtual void Slot18() = 0;
    virtual void Slot19() = 0;
    virtual void Slot1a() = 0;
    virtual void Slot1b() = 0;
    virtual void Slot1c() = 0;
    virtual void Slot1d() = 0;
    virtual void Slot1e() = 0;
    virtual void Slot1f() = 0;
    virtual void Slot20() = 0;
    virtual void Slot21() = 0;
    virtual void Slot22() = 0;
    virtual void Slot23() = 0;
    virtual void Slot24() = 0;
    virtual void Slot25() = 0;
    virtual void Slot26() = 0;
    virtual void Slot27() = 0;
    virtual bool DispatchMethodCall2(VMHandle a_handle, const BSFixedString& a_class, const BSFixedString& a_method, BSScript::IFunctionArguments* a_args, CallbackPtr& a_result) = 0;
    virtual void Slot29() = 0;
    virtual void Slot2a() = 0;
    virtual void Slot2b() = 0;
    virtual void Slot2c() = 0;
    virtual IObjectHandlePolicy* GetObjectHandlePolicy1() = 0;
};

class SingleRefAliasFunctionArguments : public BSScript::IFunctionArguments
{
public:
    SingleRefAliasFunctionArguments(std::uint32_t a_quest, std::uint32_t a_alias, IVirtualMachine* a_vm)
        : questID(a_quest), aliasID(a_alias), vm(a_vm) {}
    bool operator()(BSScript::VariableArray& a_arguments) const override;

private:
    std::uint32_t questID;  // 08
    std::uint32_t aliasID;  // 0C
    IVirtualMachine* vm;   // 10
};

template <class Event>
class BSTEventSource;

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();
    virtual std::uint32_t ProcessEvent(const Event* a_event, BSTEventSource<Event>* a_source) = 0;
};

// Earlier VM interfaces and event sinks, outside this unit's view.
class EarlierVMSinks
{
public:
    virtual ~EarlierVMSinks();

private:
    std::uint8_t unk008[0x108];
};

class SkyrimVM : public EarlierVMSinks, public BSTEventSink<TESSceneActionEvent>
{
public:
    std::uint32_t ProcessEvent(const TESSceneActionEvent* a_event, BSTEventSource<TESSceneActionEvent>* a_source) override;

    VMHandle GetHandleForForm(const TESForm* a_form)
    {
        auto* policy = impl->GetObjectHandlePolicy1();
        const std::uint32_t formType = a_form->formType;
        return policy->GetHandleForObject(formType, a_form);
    }

    std::uint8_t unk118[0xf8];
    IVirtualMachine* impl;                     // 210
    std::uint8_t unk218[0x190];
    SkyrimScript::ObjectBindPolicy objectBindPolicy;  // 3A8
    std::uint8_t unk3A9[0xdf];
    SkyrimScript::FragmentSystem fragmentSystem;      // 488
};
