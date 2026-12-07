// Source exposure: mixed (pinned image listing, CrashLogger PDB names and community declarations).
// Code origin: original declaration view; name sources are labelled below.
// Adapted bodies: SkyrimVM::SendAndRelayEvent is similar to CommonLibSSE-NG@b93280e src/RE/S/SkyrimVM.cpp (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimVM::impl, SkyrimVM::RelayEvent: CRASHLOGGER_PDB(59818@2026.10.24)
// SkyrimVM, BSTEventSink, BSTEventSource, ProcessEvent, TESSellEvent, TESForm, IVirtualMachine, VMHandle, ISendEventFilter, SendAndRelayEvent, Actor, BSHandleRefObject, BSFixedString, IFunctionArguments, SendEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SingleActorArgument: EXE_RTTI
// EarlierVMSinks, slot placeholders, padding and remaining stand-in declarations, ScriptEventName, ReportMissingEventName: GUESS(low)
// BSHandleRefObject::ReleaseHandle, ObjectPtr::Retain: GUESS(low)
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

private:
    std::uint8_t unk008[0x18];
};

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
class ObjectPtr
{
public:
    ObjectPtr(const ObjectPtr& a_other) : pointer(a_other.pointer)
    {
        pointer = Retain(a_other.pointer);
    }

private:
    static T* Retain(T* a_object)
    {
        if (a_object) {
            // Acquire a reference atomically.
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

struct TESSellEvent
{
    ObjectPtr<Actor> seller;     // 00
    std::uint32_t formID;       // 08
    std::uint16_t recipient;    // 0C
};

VMHandle ResolveSaleReceiver(std::uint16_t a_recipient, std::uint32_t a_formID);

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
    virtual void SendEvent(VMHandle a_handle, const BSFixedString& a_event, BSScript::IFunctionArguments* a_args) = 0;
};

class SingleActorArgument : public BSScript::IFunctionArguments
{
public:
    SingleActorArgument(const ObjectPtr<Actor>& a_actor, IVirtualMachine* a_vm) : actor(a_actor), vm(a_vm) {}
    bool operator()(BSScript::VariableArray& a_arguments) const override;

private:
    ObjectPtr<Actor> actor;  // 08
    IVirtualMachine* vm;    // 10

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
    std::uint8_t unk008[0x118];
};

class ISendEventFilter;

class SkyrimVM : public EarlierVMSinks, public BSTEventSink<TESSellEvent>
{
public:
    std::uint32_t ProcessEvent(const TESSellEvent* a_event, BSTEventSource<TESSellEvent>* a_source) override;
    void RelayEvent(VMHandle a_handle, const BSFixedString* a_event, BSScript::IFunctionArguments* a_args, ISendEventFilter* a_filter);
    void SendAndRelayEvent(VMHandle a_handle, const BSFixedString* a_event, BSScript::IFunctionArguments* a_args)
    {
        impl->SendEvent(a_handle, *a_event, a_args);
        RelayEvent(a_handle, a_event, a_args, nullptr);
    }


    std::uint8_t unk128[0xe8];
    IVirtualMachine* impl;  // 210
};
