// Source exposure: mixed (pinned image listing and labelled declarations).
// Code origin: original declaration view.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTEventSink_TESActiveEffectApplyRemoveEvent_::Handle, SkyrimVM::Handle, ActiveEffectEventArguments, ArgumentList, MakeActiveEffectHandle, BindActiveEffect, UnbindActiveEffect, ClearEventRegistrations, activeEffectStartEvent, activeEffectFinishEvent, padding: GUESS(low)
// SkyrimVM::impl and SkyrimVM::handlePolicy offsets: CRASHLOGGER_PDB(59818@2026.10.24)
// SkyrimVM, IFreezeQuery, IVirtualMachine, SendEvent, IFunctionArguments, BSFixedString, TESObjectREFR, VMHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESActiveEffectApplyRemoveEvent and its fields: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::formType and TESObjectREFR::formID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

using VMHandle = std::uint64_t;

class TESObjectREFR
{
public:
    std::uint8_t unk000[0x14];
    std::uint32_t formID;       // 14
    std::uint8_t unk018[2];
    std::uint8_t formType;     // 1A
};

struct TESActiveEffectApplyRemoveEvent
{
    TESObjectREFR* caster;               // 00
    TESObjectREFR* target;               // 08
    std::uint16_t activeEffectUniqueID;   // 10
    bool isApplied;                      // 12
};

class BSFixedString
{
public:
private:
    const char* text;  // 00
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
    };

    class ActiveEffectEventArguments : public IFunctionArguments
    {
    public:
        ActiveEffectEventArguments(const TESActiveEffectApplyRemoveEvent& event, IVirtualMachine* vm)
            : event(event), vm(vm) {}

        bool operator()(ArgumentList& output) const override;

    private:
        const TESActiveEffectApplyRemoveEvent& event;  // 08
        IVirtualMachine* vm;                           // 10
    };
}

// actorFormType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
constexpr std::uint8_t actorFormType = 0x3E;

extern const BSFixedString activeEffectStartEvent;
extern const BSFixedString activeEffectFinishEvent;

VMHandle MakeActiveEffectHandle(std::uint16_t effectID, std::uint32_t actorID);

// ObjectBindPolicy: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
class ObjectBindPolicy
{
public:
    void BindActiveEffect(VMHandle handle);
    void UnbindActiveEffect(VMHandle handle);
};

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
    std::uint8_t earlierBases[0x10];
};

class BSTEventSink_TESActiveEffectApplyRemoveEvent_
{
public:
    virtual ~BSTEventSink_TESActiveEffectApplyRemoveEvent_();
    virtual std::uint32_t Handle(const TESActiveEffectApplyRemoveEvent* event);
};

class SkyrimVM : public VMSinkPrefix, public BSTEventSink_TESActiveEffectApplyRemoveEvent_
{
public:
    std::uint32_t Handle(const TESActiveEffectApplyRemoveEvent* event) override;
    void ClearEventRegistrations(VMHandle handle);
    std::uint8_t unk020[0x1F0];
    BSScript::IVirtualMachine* impl;  // 210
    std::uint8_t unk218[0x190];
    ObjectBindPolicy objectBindPolicy;  // 3A8
};
