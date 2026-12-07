// Source exposure: mixed (pinned image listing, CrashLogger names and community declarations).
// Code origin: original declarations with labelled names and interface order.
// Adapted bodies: SkyrimVM::SendAndRelayEvent is similar to CommonLibSSE-NG@b93280e src/RE/S/SkyrimVM.cpp (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimVM: EXE_RTTI
// impl, TESFurnitureEvent: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTSmartPointer, BSTEventSink, BSTEventSource, ProcessEvent, BSEventNotifyControl, IVirtualMachine, SendEvent, BSFixedString, BSScrapArray, Variable, IFunctionArguments, its call operator, RelayEvent, SendAndRelayEvent, kContinue, ISendEventFilter, TESObjectREFR, formType, actor, targetFurniture, type, FurnitureEventType and its values, IObjectHandlePolicy, GetHandleForObject, GetObjectHandlePolicy, BSHandleRefObject, IncRefCount, DecRefCount, DeleteThis, kRefCountMask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointer::pointer, unmodelled ranges, slot placeholders, BSFixedString::entry, SkyrimVMEventPrefix, ScriptMemoryScope, scriptMemoryContext_tls_0x768, previous, kScriptEventContext, local event-name identifiers, argument fields, HeldReference, refCount, handleRefObject, ScriptEventName, ReportMissingEventName, HeldReference copy local: GUESS(low)
// SingleObjectRefrHandleArgument: EXE_RTTI
#pragma once

#include <cstdint>
#include <intrin.h>

enum class BSEventNotifyControl : std::uint32_t { kContinue };

template <class Event> class BSTEventSource;

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();
    virtual BSEventNotifyControl ProcessEvent(const Event*, BSTEventSource<Event>*) = 0;
};

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();
    virtual void DeleteThis();

    // Acquire the shared reference atomically.
    void IncRefCount() noexcept { _InterlockedIncrement(&refCount); }

    void DecRefCount()
    {
        // The atomic release updates the shared count.
        if ((_InterlockedDecrement(&refCount) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }

private:
    static constexpr long kRefCountMask = 0x3ff;
    // volatile: the count is changed only through interlocked operations.
    volatile long refCount;  // 008
};

class TESObjectREFR
{
public:
    std::uint8_t unk000[0x1a];
    std::uint8_t formType;  // 01A
    std::uint8_t unk01B[5];
    BSHandleRefObject handleRefObject;  // 020
};

class HeldReference
{
public:
    HeldReference(const HeldReference& other) : object(other.object)
    {
        auto* incoming = other.object;
        if (incoming) {
            incoming->handleRefObject.IncRefCount();
        }
        object = incoming;
    }

    ~HeldReference()
    {
        if (object) {
            object->handleRefObject.DecRefCount();
        }
    }

    TESObjectREFR* get() const noexcept { return object; }
    TESObjectREFR* operator->() const noexcept { return object; }
    HeldReference& operator=(const HeldReference&) = delete;

private:
    TESObjectREFR* object;  // 000
};

struct TESFurnitureEvent
{
    enum class FurnitureEventType : std::uint32_t { kEnter, kExit };

    HeldReference actor;            // 000
    HeldReference targetFurniture;  // 008
    FurnitureEventType type;        // 010
};

class BSFixedString
{
public:
    explicit BSFixedString(const char* a_text);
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

template <class T> class BSScrapArray;

namespace BSScript
{
    class Variable;

    class IFunctionArguments
    {
    public:
        virtual ~IFunctionArguments();
        virtual bool operator()(BSScrapArray<Variable>& destination) const = 0;
    };

    class IObjectHandlePolicy
    {
    public:
        virtual ~IObjectHandlePolicy();
        virtual void Slot01() = 0;
        virtual void Slot02() = 0;
        virtual std::uint64_t EmptyHandle() const = 0;
        virtual std::uint64_t GetHandleForObject(std::uint32_t type, const TESObjectREFR* object) const = 0;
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
        virtual void Slot0A() = 0;
        virtual void Slot0B() = 0;
        virtual void Slot0C() = 0;
        virtual void Slot0D() = 0;
        virtual void Slot0E() = 0;
        virtual void Slot0F() = 0;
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
        virtual void Slot1A() = 0;
        virtual void Slot1B() = 0;
        virtual void Slot1C() = 0;
        virtual void Slot1D() = 0;
        virtual void Slot1E() = 0;
        virtual void Slot1F() = 0;
        virtual void Slot20() = 0;
        virtual void Slot21() = 0;
        virtual void Slot22() = 0;
        virtual void Slot23() = 0;
        virtual void SendEvent(std::uint64_t handle, const BSFixedString& eventName, IFunctionArguments* args) = 0;
        virtual void Slot25() = 0;
        virtual void Slot26() = 0;
        virtual void Slot27() = 0;
        virtual void Slot28() = 0;
        virtual void Slot29() = 0;
        virtual void Slot2A() = 0;
        virtual void Slot2B() = 0;
        virtual void Slot2C() = 0;
        virtual IObjectHandlePolicy* GetObjectHandlePolicy() = 0;
    };
}

class SingleObjectRefrHandleArgument : public BSScript::IFunctionArguments
{
public:
    SingleObjectRefrHandleArgument(const HeldReference& reference, BSScript::IVirtualMachine* vm) :
        reference(reference), vm(vm)
    {}

    bool operator()(BSScrapArray<BSScript::Variable>& destination) const override;

private:
    HeldReference reference;  // 008
    BSScript::IVirtualMachine* vm;  // 010
};

template <class T>
class BSTSmartPointer
{
public:
    T* get() const noexcept { return pointer; }
    T* operator->() const noexcept { return pointer; }

private:
    T* pointer;  // 000
};

// Other interface subobjects precede this unit's event sink.
class SkyrimVMEventPrefix
{
public:
    virtual ~SkyrimVMEventPrefix();

private:
    std::uint8_t unk008[0x70];
};

class SkyrimVM : public SkyrimVMEventPrefix, public BSTEventSink<TESFurnitureEvent>
{
public:
    struct ISendEventFilter
    {
        virtual bool matchesFilter(std::uint64_t handle) = 0;
    };

    BSEventNotifyControl ProcessEvent(const TESFurnitureEvent* event, BSTEventSource<TESFurnitureEvent>* source) override;
    void RelayEvent(std::uint64_t handle, BSFixedString* eventName, BSScript::IFunctionArguments* args, ISendEventFilter* filter);

    void SendAndRelayEvent(std::uint64_t handle, BSFixedString* eventName, BSScript::IFunctionArguments* args)
    {
        impl->SendEvent(handle, *eventName, args);
        RelayEvent(handle, eventName, args, nullptr);
    }

    std::uint8_t unk080[0x190];
    BSTSmartPointer<BSScript::IVirtualMachine> impl;  // 210
};

extern __declspec(thread) std::uint32_t scriptMemoryContext_tls_0x768;

class ScriptMemoryScope
{
public:
    ScriptMemoryScope() : previous(scriptMemoryContext_tls_0x768)
    {
        scriptMemoryContext_tls_0x768 = kScriptEventContext;
    }

    ~ScriptMemoryScope()
    {
        scriptMemoryContext_tls_0x768 = previous;
    }

private:
    static constexpr std::uint32_t kScriptEventContext = 20;
    std::uint32_t previous;
};
