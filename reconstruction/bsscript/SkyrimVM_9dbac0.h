// Source exposure: mixed (pinned image listing, CrashLogger names and community declarations).
// Code origin: original declarations with labelled names and interface order.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimVM: EXE_RTTI
// HandlePolicy: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// impl, TESContainerChangedEvent, handlePolicy: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTEventSink, BSTEventSource, ProcessEvent, BSEventNotifyControl, IVirtualMachine, SendEvent, BSFixedString, BSScrapArray, Variable, IFunctionArguments, its call operator, RelayEvent, kContinue, ISendEventFilter, TESObjectREFR, formType, oldContainer, newContainer, baseObj, itemCount, reference, uniqueID, IObjectHandlePolicy, GetHandleForObject, EmptyHandle, matchesFilter, SendAndRelayEvent, TESForm, LookupByID, AsReference1: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Unmodelled ranges, slot placeholders, BSFixedString::entry, SkyrimVMEventPrefix, GetUniqueItemHandle, findReference, local event-name identifiers, inventory argument and filter fields, ScriptEventName, ReportMissingEventName: GUESS(low)
// ContainerChangedEventArguments, ContainerEventArguments, SkyrimVM::InventoryEventFilter: EXE_RTTI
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

class TESForm
{
public:
    static TESForm* LookupByID(std::uint32_t formID);

    virtual ~TESForm();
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
    virtual void Slot24() = 0;
    virtual void Slot25() = 0;
    virtual void Slot26() = 0;
    virtual void Slot27() = 0;
    virtual void Slot28() = 0;
    virtual void Slot29() = 0;
    virtual void Slot2A() = 0;
    virtual void Slot2B() = 0;
    virtual TESObjectREFR* AsReference1() = 0;
};

struct TESContainerChangedEvent
{
    std::uint32_t oldContainer;  // 000
    std::uint32_t newContainer;  // 004
    std::uint32_t baseObj;       // 008
    std::int32_t itemCount;      // 00C
    std::uint32_t reference;     // 010
    std::uint16_t uniqueID;      // 014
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
    };
}

class ContainerChangedEventArguments : public BSScript::IFunctionArguments
{
public:
    ContainerChangedEventArguments(TESObjectREFR* newContainer, TESObjectREFR* oldContainer,
                                   BSScript::IVirtualMachine* vm) :
        newContainer(newContainer), oldContainer(oldContainer), vm(vm)
    {}

    ~ContainerChangedEventArguments() override = default;
    bool operator()(BSScrapArray<BSScript::Variable>& destination) const override;

private:
    TESObjectREFR* newContainer;      // 008
    TESObjectREFR* oldContainer;      // 010
    BSScript::IVirtualMachine* vm;  // 018
};

class ContainerEventArguments : public BSScript::IFunctionArguments
{
public:
    ContainerEventArguments(TESForm* item, std::int32_t count, TESObjectREFR* reference,
                            TESObjectREFR* otherContainer, BSScript::IVirtualMachine* vm) :
        item(item), count(count), reference(reference), otherContainer(otherContainer), vm(vm)
    {}

    ~ContainerEventArguments() override = default;
    bool operator()(BSScrapArray<BSScript::Variable>& destination) const override;

private:
    TESForm* item;                    // 008
    std::int32_t count;               // 010
    TESObjectREFR* reference;         // 018
    TESObjectREFR* otherContainer;    // 020
    BSScript::IVirtualMachine* vm;  // 028
};

class HandlePolicy : public BSScript::IObjectHandlePolicy
{
public:
    ~HandlePolicy() override;
    void Slot01() override;
    void Slot02() override;
    std::uint64_t EmptyHandle() const override;
    std::uint64_t GetHandleForObject(std::uint32_t type, const TESObjectREFR* object) const override;
};

// Other interface subobjects precede this unit's event sink.
class SkyrimVMEventPrefix
{
public:
    virtual ~SkyrimVMEventPrefix();

private:
    std::uint8_t unk008[0x40];
};

class SkyrimVM : public SkyrimVMEventPrefix, public BSTEventSink<TESContainerChangedEvent>
{
public:
    struct ISendEventFilter
    {
        virtual bool matchesFilter(std::uint64_t handle) = 0;
    };

    class InventoryEventFilter;

    BSEventNotifyControl ProcessEvent(const TESContainerChangedEvent* event, BSTEventSource<TESContainerChangedEvent>* source) override;
    void RelayEvent(std::uint64_t handle, const BSFixedString& eventName, BSScript::IFunctionArguments* args, ISendEventFilter* filter);

    void SendAndRelayEvent(std::uint64_t handle, const BSFixedString& eventName,
                           BSScript::IFunctionArguments* args, ISendEventFilter* filter)
    {
        if (!filter || filter->matchesFilter(handle)) {
            impl->SendEvent(handle, eventName, args);
        }
        RelayEvent(handle, eventName, args, filter);
    }

    std::uint8_t unk050[0x1c0];
    BSScript::IVirtualMachine* impl;  // 210

    std::uint8_t unk218[0x120];
    HandlePolicy handlePolicy;  // 338
};

class SkyrimVM::InventoryEventFilter : public SkyrimVM::ISendEventFilter
{
public:
    InventoryEventFilter(TESForm* item, TESObjectREFR* reference, SkyrimVM* vm) :
        item(item), reference(reference), vm(vm)
    {}

    bool matchesFilter(std::uint64_t handle) override;

private:
    TESForm* item;             // 008
    TESObjectREFR* reference;  // 010
    SkyrimVM* vm;              // 018
};

std::uint64_t GetUniqueItemHandle(std::uint16_t uniqueID, std::uint32_t ownerID);
