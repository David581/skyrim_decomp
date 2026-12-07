// Source exposure: mixed (pinned image listing, CrashLogger names and community declarations).
// Code origin: original declarations with labelled names and interface order.
// Adapted bodies: SkyrimVM::SendAndRelayEvent is similar to CommonLibSSE-NG@b93280e src/RE/S/SkyrimVM.cpp (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimVM: EXE_RTTI
// HandlePolicy: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// impl, TESMoveAttachDetachEvent, handlePolicy: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTSmartPointer, BSTEventSink, BSTEventSource, ProcessEvent, BSEventNotifyControl, IVirtualMachine, SendEvent, BSFixedString, BSScrapArray, Variable, IFunctionArguments, its call operator, RelayEvent, SendAndRelayEvent, kContinue, ISendEventFilter, TESObjectREFR, formType, movedRef, isCellAttached, IObjectHandlePolicy, GetHandleForObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointer::pointer, unmodelled ranges, slot placeholders, BSFixedString::entry, SkyrimVMEventPrefix, ScriptMemoryScope, scriptMemoryContext_tls_0x768, previous, kScriptEventContext, local event-name identifiers, ScriptEventName, ReportMissingEventName: GUESS(low)
// ZeroFunctionArguments: EXE_RTTI
#pragma once

#include <cstdint>

enum class BSEventNotifyControl : std::uint32_t { kContinue };

template <class Event> class BSTEventSource;

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();
    virtual BSEventNotifyControl ProcessEvent(const Event*, BSTEventSource<Event>*) = 0;
};

class TESObjectREFR
{
public:
    std::uint8_t unk000[0x1a];
    std::uint8_t formType;  // 01A
};

struct TESMoveAttachDetachEvent
{
    TESObjectREFR* movedRef;  // 000
    bool isCellAttached;     // 008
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

    class ZeroFunctionArguments : public IFunctionArguments
    {
    public:
        ~ZeroFunctionArguments() override;
        bool operator()(BSScrapArray<Variable>& destination) const override;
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
    };
}

class HandlePolicy : public BSScript::IObjectHandlePolicy
{
public:
    ~HandlePolicy() override;
    void Slot01() override;
    void Slot02() override;
    std::uint64_t EmptyHandle() const override;
    std::uint64_t GetHandleForObject(std::uint32_t type, const TESObjectREFR* object) const override;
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
    std::uint8_t unk008[0xb0];
};

class SkyrimVM : public SkyrimVMEventPrefix, public BSTEventSink<TESMoveAttachDetachEvent>
{
public:
    struct ISendEventFilter
    {
        virtual bool matchesFilter(std::uint64_t handle) = 0;
    };

    BSEventNotifyControl ProcessEvent(const TESMoveAttachDetachEvent* event, BSTEventSource<TESMoveAttachDetachEvent>* source) override;
    void RelayEvent(std::uint64_t handle, BSFixedString* eventName, BSScript::IFunctionArguments* args, ISendEventFilter* filter);

    void SendAndRelayEvent(std::uint64_t handle, BSFixedString* eventName, BSScript::IFunctionArguments* args)
    {
        impl->SendEvent(handle, *eventName, args);
        RelayEvent(handle, eventName, args, nullptr);
    }

    std::uint8_t unk0C0[0x150];
    BSTSmartPointer<BSScript::IVirtualMachine> impl;  // 210

    std::uint8_t unk218[0x120];
    HandlePolicy handlePolicy;  // 338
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
