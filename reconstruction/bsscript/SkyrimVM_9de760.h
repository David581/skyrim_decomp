// Source exposure: mixed (pinned image listing, CrashLogger PDB names and community declarations).
// Code origin: original declaration view; name sources are labelled below.
// Adapted bodies: SkyrimVM::SendAndRelayEvent is similar to CommonLibSSE-NG@b93280e src/RE/S/SkyrimVM.cpp (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimVM::impl, SkyrimVM::RelayEvent: CRASHLOGGER_PDB(59818@2026.10.24)
// SkyrimVM, BSTEventSink, BSTEventSource, ProcessEvent, TESResetEvent, IVirtualMachine, VMHandle, ISendEventFilter, SendAndRelayEvent, TESForm, formType, BSFixedString, IFunctionArguments, IObjectHandlePolicy, HandleIsType, IsHandleObjectAvailable, EmptyHandle, GetHandleForObject, SendEvent, GetObjectHandlePolicy1, ResetAllBoundObjects: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ZeroFunctionArguments: EXE_RTTI
// EarlierVMSinks, slot placeholders, padding and remaining stand-in declarations: GUESS(low)
// ScriptEventName, ReportMissingEventName: GUESS(low)
// TESForm::SkipsReset: GUESS(low)
#pragma once

#include <cstdint>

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
    std::uint8_t unk000[0x10];
    std::uint32_t formFlags;  // 10

    bool SkipsReset() const
    {
        constexpr unsigned kSkipResetFlagShift = 5;
        return static_cast<bool>((formFlags >> kSkipResetFlagShift) & 1);
    }
    std::uint8_t unk014[6];
    std::uint8_t formType;  // 1A
};

struct TESResetEvent
{
    TESForm* object;  // 00
};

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

class TESForm;

class IObjectHandlePolicy
{
public:
    virtual ~IObjectHandlePolicy();
    virtual bool HandleIsType(std::uint32_t a_type, VMHandle a_handle) const = 0;
    virtual bool IsHandleObjectAvailable(VMHandle a_handle) const = 0;
    virtual VMHandle EmptyHandle() const = 0;
    virtual VMHandle GetHandleForObject(std::uint32_t a_type, const TESForm* a_form) const = 0;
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
    virtual void ResetAllBoundObjects(VMHandle a_handle) = 0;
    virtual void Slot1f() = 0;
    virtual void Slot20() = 0;
    virtual void Slot21() = 0;
    virtual void Slot22() = 0;
    virtual void Slot23() = 0;
    virtual void SendEvent(VMHandle a_handle, const BSFixedString& a_event, BSScript::IFunctionArguments* a_args) = 0;
    virtual void Slot25() = 0;
    virtual void Slot26() = 0;
    virtual void Slot27() = 0;
    virtual void Slot28() = 0;
    virtual void Slot29() = 0;
    virtual void Slot2a() = 0;
    virtual void Slot2b() = 0;
    virtual void Slot2c() = 0;
    virtual IObjectHandlePolicy* GetObjectHandlePolicy1() = 0;
};

namespace BSScript
{
    class ZeroFunctionArguments : public IFunctionArguments
    {
    public:
        bool operator()(VariableArray& a_arguments) const override;
    };
}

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
    std::uint8_t unk008[0xf0];
};

class ISendEventFilter;

class SkyrimVM : public EarlierVMSinks, public BSTEventSink<TESResetEvent>
{
public:
    std::uint32_t ProcessEvent(const TESResetEvent* a_event, BSTEventSource<TESResetEvent>* a_source) override;
    void RelayEvent(VMHandle a_handle, const BSFixedString* a_event, BSScript::IFunctionArguments* a_args, ISendEventFilter* a_filter);
    void SendAndRelayEvent(VMHandle a_handle, const BSFixedString* a_event, BSScript::IFunctionArguments* a_args)
    {
        impl->SendEvent(a_handle, *a_event, a_args);
        RelayEvent(a_handle, a_event, a_args, nullptr);
    }


    std::uint8_t unk100[0x110];
    IVirtualMachine* impl;  // 210
};
