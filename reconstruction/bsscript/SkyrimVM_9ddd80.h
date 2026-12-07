// Source exposure: mixed (pinned image listing, CrashLogger PDB names and community declarations; 2013 map names).
// Code origin: original declaration view; name sources are labelled below.
// Adapted bodies: none known. The origin check reports NiPointer::~NiPointer, AutoMemContext::AutoMemContext as similar to the sibling bodies cited below (CC0-1.0); the unit was drafted from the pinned image listing, and no reuse of that body is known.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/tallgrassshaderproperty_decls.h:106
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimVM::impl: CRASHLOGGER_PDB(59818@2026.10.24)
// SendEventToObjectAndRelated, SendEventToRelated, sPackageStartEventC, sPackageEndEventC, sPackageChangeEventC, GetPackageBeginFragment, GetPackageEndFragment, GetPackageChangeFragment: SYMBOLS(tesv-2013-map)
// SkyrimVM, BSTEventSink, BSTEventSource, ProcessEvent, TESPackageEvent, IVirtualMachine, VMHandle, ISendEventFilter, Actor, TESForm, BSHandleRefObject, formType, BSFixedString, SkyrimScript::FragmentSystem, IFunctionArguments, IObjectHandlePolicy, HandleIsType, IsHandleObjectAvailable, EmptyHandle, GetHandleForObject, GetObjectHandlePolicy, DispatchMethodCall, IStackCallbackFunctor, SendEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SingleActorArgument, SinglePackageArgument: EXE_RTTI
// EarlierVMSinks, slot placeholders, padding and remaining stand-in declarations, ScriptEventName, ReportMissingEventName, PackageEventString: GUESS(low)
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
    ~BSFixedString();

private:
    const char* entry;  // 00
};

void ReportMissingEventName();

// A script event name. The missing-name check is folded away when the name is a literal.
class ScriptEventName :
    public BSFixedString
{
public:
    explicit ScriptEventName(const char* a_name) :
        BSFixedString(a_name)
    {
        if (!a_name) {
            ReportMissingEventName();
        }
    }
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
        // Test whether the atomic decrement released the last reference.
        if ((_InterlockedDecrement(&referenceCount) & kReferenceCountMask) == 0) {
            DeleteThis();
        }
    }

    long referenceCount;  // 08
};

template <class T>
class NiPointer
{
public:
    NiPointer(const NiPointer& a_other) : pointer(a_other.pointer)
    {
        pointer = Retain(a_other.pointer);
    }

private:
    // Retain: GUESS(low)
    static T* Retain(T* a_object)
    {
        if (a_object) {
            // Acquire a reference atomically.
            _InterlockedIncrement(&a_object->referenceCount);
        }
        return a_object;
    }

public:

    ~NiPointer()
    {
        if (pointer) {
            pointer->ReleaseHandle();
        }
    }

    T* operator->() const { return pointer; }

private:
    T* pointer;  // 00
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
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
            // Acquire a reference atomically.
            _InterlockedIncrement(&a_pointer->referenceCount);
        }
    }

    static void Release(T* a_pointer)
    {
        // Drop one reference atomically; zero means the last owner let go.
        if (a_pointer && _InterlockedDecrement(&a_pointer->referenceCount) == 0) {
            delete a_pointer;
        }
    }

    T* pointer;  // 00
};

using CallbackPtr = IntrusivePtr<IStackCallbackFunctor>;

extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;

enum MEM_CONTEXT : std::uint32_t { ScriptRegistryContext = 20 };

class AutoMemContext
{
public:
    explicit AutoMemContext(MEM_CONTEXT a_context) : previous(g_memoryContext_tls_0x768)
    {
        g_memoryContext_tls_0x768 = a_context;
    }

    ~AutoMemContext()
    {
        g_memoryContext_tls_0x768 = previous;
    }

private:
    std::uint32_t previous;
};

const BSFixedString& EmptyFixedString();

// Package event and fragment names start empty until the lookup fills them in.
class PackageEventString : public BSFixedString
{
public:
    PackageEventString() : BSFixedString(EmptyFixedString()) {}
    ~PackageEventString() = default;
    using BSFixedString::operator=;
};

namespace SkyrimScript
{
    class FragmentSystem
    {
    public:
        bool GetPackageBeginFragment(std::uint32_t a_package, BSFixedString& a_class, BSFixedString& a_method) const;
        bool GetPackageEndFragment(std::uint32_t a_package, BSFixedString& a_class, BSFixedString& a_method) const;
        bool GetPackageChangeFragment(std::uint32_t a_package, BSFixedString& a_class, BSFixedString& a_method) const;
    };

    class ObjectBindPolicy {};
}

struct TESPackageEvent
{
    enum class Kind : std::uint32_t
    {
        Start,
        End
    };

    NiPointer<TESObjectREFR> actor;    // 00
    std::uint32_t packageID;  // 08
    Kind kind;               // 0C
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
    virtual void SendEvent(VMHandle a_handle, const BSFixedString& a_event, const BSScript::IFunctionArguments& a_args) = 0;
    virtual void Slot25() = 0;
    virtual void Slot26() = 0;
    virtual void Slot27() = 0;
    virtual bool DispatchMethodCall(VMHandle a_handle, const BSFixedString& a_class, const BSFixedString& a_method, const BSScript::IFunctionArguments& a_args, const CallbackPtr& a_result) = 0;
    virtual void Slot29() = 0;
    virtual void Slot2a() = 0;
    virtual void Slot2b() = 0;
    virtual void Slot2c() = 0;
    virtual IObjectHandlePolicy& GetObjectHandlePolicy() = 0;
};

class SingleActorArgument : public BSScript::IFunctionArguments
{
public:
    SingleActorArgument(const NiPointer<TESObjectREFR>& a_actor, IVirtualMachine& a_vm) : actor(a_actor), vm(a_vm) {}
    bool operator()(BSScript::VariableArray& a_arguments) const override;

private:
    NiPointer<TESObjectREFR> actor;  // 08
    IVirtualMachine& vm;    // 10

};

class TESPackage : public TESForm {};

class SinglePackageArgument : public BSScript::IFunctionArguments
{
public:
    SinglePackageArgument(const TESPackage* a_package, IVirtualMachine& a_vm) : package(a_package), vm(a_vm) {}
    bool operator()(BSScript::VariableArray& a_arguments) const override;

private:
    const TESPackage* package;       // 08
    IVirtualMachine& vm;    // 10

};

template <class Event>
class BSTEventSource;

namespace BSEvent
{
    enum class NotifyControl : std::uint32_t { Continue };
}

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();
    virtual BSEvent::NotifyControl ProcessEvent(const Event& a_event, BSTEventSource<Event>* a_source) = 0;
};

// Earlier VM interfaces and event sinks, outside this unit's view.
class EarlierVMSinks
{
public:
    virtual ~EarlierVMSinks();

private:
    std::uint8_t unk008[0xd0];
};

class ISendEventFilter;

class SkyrimVM : public EarlierVMSinks, public BSTEventSink<TESPackageEvent>
{
public:
    BSEvent::NotifyControl ProcessEvent(const TESPackageEvent& a_event, BSTEventSource<TESPackageEvent>* a_source) override;
    void SendEventToRelated(VMHandle a_handle, const BSFixedString& a_event, const BSScript::IFunctionArguments& a_args, const ISendEventFilter* a_filter) const;
    void SendEventToObjectAndRelated(VMHandle a_handle, const BSFixedString& a_event, const BSScript::IFunctionArguments& a_args, const ISendEventFilter* a_filter = nullptr) const
    {
        impl->SendEvent(a_handle, a_event, a_args);
        SendEventToRelated(a_handle, a_event, a_args, a_filter);
    }


    std::uint8_t unk0E0[0x130];
    IVirtualMachine* impl;  // 210
    std::uint8_t unk218[0x270];
    SkyrimScript::FragmentSystem fragmentSystem;  // 488
};
