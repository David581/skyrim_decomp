// Source exposure: mixed (pinned image listing, CrashLogger PDB names and community declarations).
// Code origin: original declaration view; name sources are labelled below.
// Adapted bodies: BSFixedString::~BSFixedString is similar to CommonLibSSE-NG@b93280e include/RE/B/BSFixedString.h (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimVM::impl: CRASHLOGGER_PDB(59818@2026.10.24)
// SkyrimVM, BSTEventSink, BSTEventSource, ProcessEvent, TESPerkEntryRunEvent, IVirtualMachine, VMHandle, Actor, TESForm, BSHandleRefObject, formType, BSFixedString, SkyrimScript::FragmentSystem, IFunctionArguments, IObjectHandlePolicy, HandleIsType, IsHandleObjectAvailable, EmptyHandle, GetHandleForObject, GetObjectHandlePolicy1, DispatchMethodCall2, IStackCallbackFunctor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PerkFragmentArguments: EXE_RTTI
// EarlierVMSinks, slot placeholders, padding and remaining stand-in declarations: GUESS(low)
// BSHandleRefObject::ReleaseHandle: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

using VMHandle = std::uint64_t;

class BSFixedString
{
public:
    explicit BSFixedString(const char* a_text);
    BSFixedString(const BSFixedString& a_other);
    BSFixedString& operator=(const BSFixedString& a_other);
    ~BSFixedString() { Release(); }

private:
    void Release() noexcept;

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

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();
    virtual void DeleteThis() = 0;

    void ReleaseHandle()
    {
        constexpr long kReferenceCountMask = 0x3ff;
        // The atomic release updates the shared count.
        if ((_InterlockedDecrement(&referenceCount) & kReferenceCountMask) == 0) {
            DeleteThis();
        }
    }

    long referenceCount;  // 08
};

template <class T>
class ObjectPtr
{
public:
    ObjectPtr(const ObjectPtr& a_other) : pointer(a_other.pointer)
    {
        pointer = Retain(a_other.pointer);
    }

private:
    // Retain: GUESS(low)
    static T* Retain(T* a_object)
    {
        if (a_object) {
            // Acquire the shared reference atomically.
            _InterlockedIncrement(&a_object->referenceCount);
        }
        return a_object;
    }

public:

    ~ObjectPtr()
    {
        if (pointer) {
            pointer->ReleaseHandle();
        }
    }

    T* pointer;  // 00
};

class Actor : public TESForm, public BSHandleRefObject
{
};

class IStackCallbackFunctor
{
public:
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
    IntrusivePtr(const IntrusivePtr& a_other) : pointer(a_other.pointer) { Acquire(pointer); }
    ~IntrusivePtr() { Release(pointer); }

    IntrusivePtr& operator=(const IntrusivePtr& a_other)
    {
        if (pointer != a_other.pointer) {
            Acquire(a_other.pointer);
            T* old = pointer;
            pointer = a_other.pointer;
            Release(old);
        }
        return *this;
    }

    T* operator->() const { return pointer; }

private:
    static void Acquire(T* a_pointer)
    {
        if (a_pointer) {
            // Acquire the shared reference atomically.
            _InterlockedIncrement(&a_pointer->referenceCount);
        }
    }

    static void Release(T* a_pointer)
    {
        // The final atomic release owns destruction.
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

const BSFixedString& EmptyFixedString();

namespace SkyrimScript
{
    class FragmentSystem
    {
    public:
        bool FindPerkFragment(std::uint32_t a_perk, std::uint32_t a_entry, BSFixedString& a_class, BSFixedString& a_method);
    };

    class ObjectBindPolicy {};
}

struct TESPerkEntryRunEvent
{
    ObjectPtr<Actor> owner;    // 00
    ObjectPtr<Actor> target;   // 08
    std::uint32_t perkID;      // 10
    std::uint16_t entry;       // 14
};

class TESForm;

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

class PerkFragmentArguments : public BSScript::IFunctionArguments
{
public:
    PerkFragmentArguments(const TESPerkEntryRunEvent& a_event, IVirtualMachine* a_vm) : owner(a_event.owner), target(a_event.target), vm(a_vm) {}
    bool operator()(BSScript::VariableArray& a_arguments) const override;

private:
    ObjectPtr<Actor> owner;    // 08
    ObjectPtr<Actor> target;   // 10
    IVirtualMachine* vm;       // 18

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
    std::uint8_t unk008[0xd8];
};

class SkyrimVM : public EarlierVMSinks, public BSTEventSink<TESPerkEntryRunEvent>
{
public:
    std::uint32_t ProcessEvent(const TESPerkEntryRunEvent* a_event, BSTEventSource<TESPerkEntryRunEvent>* a_source) override;

    std::uint8_t unk0E8[0x128];
    IVirtualMachine* impl;  // 210
    std::uint8_t unk218[0x270];
    SkyrimScript::FragmentSystem fragmentSystem;  // 488
};
