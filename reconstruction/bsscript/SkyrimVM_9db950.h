// Source exposure: mixed (pinned image listing and labelled declarations).
// Code origin: original declaration view.
// Adapted bodies: SkyrimVM::SendAndRelayEvent is similar to CommonLibSSE-NG@b93280e src/RE/S/SkyrimVM.cpp (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTEventSink_TESCombatEvent_::Handle, SkyrimVM::Handle, ScriptMemoryScope, scriptMemoryContext, allocationContext_tls_0x768, ArgumentList, CombatStateArguments, SendRegisteredEvent, padding, ScriptEventName, ReportMissingEventName, entry: GUESS(low)
// SkyrimVM::impl and SkyrimVM::handlePolicy offsets: CRASHLOGGER_PDB(59818@2026.10.24)
// SkyrimVM, IFreezeQuery, IVirtualMachine, SendEvent, IFunctionArguments, BSFixedString, TESObjectREFR, VMHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESCombatEvent and its fields: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IObjectHandlePolicy, GetHandleForObject and handle policy slots: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetObjectHandlePolicy1: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::formType and TESObjectREFR::formID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

using VMHandle = std::uint64_t;

class TESObjectREFR
{
public:
    std::uint8_t unk000[0x1A];
    std::uint8_t formType;     // 1A
};

struct TESCombatEvent
{
    TESObjectREFR* actor;         // 00
    TESObjectREFR* targetActor;   // 08
    std::uint32_t newState;       // 10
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

namespace BSScript
{
    class ArgumentList;

    class IFunctionArguments
    {
    public:
        virtual ~IFunctionArguments();
        virtual bool operator()(ArgumentList& output) const = 0;
    };

    class IObjectHandlePolicy
    {
    public:
        virtual ~IObjectHandlePolicy();
        virtual bool HandleIsType(std::uint32_t type, VMHandle handle) const;
        virtual bool IsHandleObjectAvailable(VMHandle handle) const;
        virtual VMHandle EmptyHandle() const;
        virtual VMHandle GetHandleForObject(std::uint32_t type, const TESObjectREFR* object) const;
    };

    // Earlier virtual slots are not used in this unit.
    class IVirtualMachine
    {
    public:
        virtual ~IVirtualMachine();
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
        virtual void SendEvent(VMHandle handle, const BSFixedString& eventName, IFunctionArguments* arguments);  // 24
        virtual void Slot25();
        virtual void Slot26();
        virtual void Slot27();
        virtual void Slot28();
        virtual void Slot29();
        virtual void Slot2A();
        virtual void Slot2B();
        virtual void Slot2C();
        virtual IObjectHandlePolicy* GetObjectHandlePolicy1();  // 2D
    };

    class CombatStateArguments : public IFunctionArguments
    {
    public:
        CombatStateArguments(TESObjectREFR* target, std::uint32_t state, IVirtualMachine* vm)
            : target(target), state(state), vm(vm) {}

        bool operator()(ArgumentList& output) const override;

    private:
        TESObjectREFR* target;    // 08
        std::uint32_t state;      // 10
        IVirtualMachine* vm;      // 18
    };
}

// actorFormType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
constexpr std::uint8_t actorFormType = 0x3E;

extern __declspec(thread) std::uint32_t allocationContext_tls_0x768;

class IFreezeQuery
{
public:
    virtual ~IFreezeQuery();
};

// Opaque gap covers the earlier event-sink subobjects in this declaration view.
// IFreezeQuery prefix view, virtual Slot placeholders: GUESS(low)
class VMSinkPrefix : public IFreezeQuery
{
private:
    std::uint8_t earlierBases[0x38];
};

class BSTEventSink_TESCombatEvent_
{
public:
    virtual ~BSTEventSink_TESCombatEvent_();
    virtual std::uint32_t Handle(const TESCombatEvent* event);
};

class SkyrimVM : public VMSinkPrefix, public BSTEventSink_TESCombatEvent_
{
public:
    std::uint32_t Handle(const TESCombatEvent* event) override;
    void SendRegisteredEvent(VMHandle handle, const BSFixedString& eventName,
        BSScript::IFunctionArguments* arguments, const void* filter);
    // SendAndRelayEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
    void SendAndRelayEvent(VMHandle handle, const BSFixedString& eventName,
        BSScript::IFunctionArguments* arguments)
    {
        impl->SendEvent(handle, eventName, arguments);
        SendRegisteredEvent(handle, eventName, arguments, nullptr);
    }
    std::uint8_t unk048[0x1C8];
    BSScript::IVirtualMachine* impl;  // 210
};
