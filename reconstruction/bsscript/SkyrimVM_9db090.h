// Source exposure: mixed (pinned image listing; community headers; CrashLogger PDB names; Fallout 4 sibling, named by the origin check only).
// Code origin: original declaration view.
// Adapted bodies: SkyrimVM::SendAndRelayEvent is similar to CommonLibSSE-NG@b93280e src/RE/S/SkyrimVM.cpp (MIT).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141308a90.cpp:181 resembles TESObjectREFR::IncRefCount (found by the origin check on the finished unit; the body here was on main before; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d99110.cpp:436 resembles TESObjectREFR::DecRefCount (found by the origin check on the finished unit; the body here was on main before; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:53 resembles BSHandleRefObject::IncRefCount (found by the origin check on the finished unit; the body here was on main before; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_9_f4.cpp:18 resembles BSHandleRefObject::DecRefCount (found by the origin check on the finished unit; the body here was on main before; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401fb870.cpp:158 resembles ReferencePtr::~ReferencePtr (found by the origin check on the finished unit; the body here was on main before; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTEventSink_TESActivateEvent_::Handle: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// kScriptMemoryContext, ArgumentList, SingleReferenceArguments, SendRegisteredEvent, SkyrimVM::Handle, ScriptEventName, ReportMissingEventName, entry: GUESS(low)
// SkyrimVM::impl: CRASHLOGGER_PDB(59818@2026.10.24)
// SkyrimVM, IFreezeQuery, IVirtualMachine, SendEvent, IFunctionArguments, BSFixedString, TESObjectREFR, VMHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESActivateEvent, TESActivateEvent::objectActivated, TESActivateEvent::actionRef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IObjectHandlePolicy, HandleIsType, IsHandleObjectAvailable, EmptyHandle, GetHandleForObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetObjectHandlePolicy1: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSHandleRefObject, IncRefCount, DecRefCount, DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::sourceFiles, TESObjectREFR::formFlags, TESObjectREFR::formID, TESObjectREFR::inGameFormFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::unk00, TESObjectREFR::unk1B, TESObjectREFR::unk1C: GUESS(low); not used here, the types are guesses
// VMSinkPrefix::unk08: GUESS(low); not used here, the types are guesses
// SkyrimVM::unk018, SkyrimVM::unk020, SkyrimVM::unk028, SkyrimVM::unk030, SkyrimVM::unk038, SkyrimVM::unk040, SkyrimVM::unk048, SkyrimVM::unk050, SkyrimVM::unk058, SkyrimVM::unk060, SkyrimVM::unk068, SkyrimVM::unk070, SkyrimVM::unk078, SkyrimVM::unk080, SkyrimVM::unk088, SkyrimVM::unk090, SkyrimVM::unk098, SkyrimVM::unk0A0, SkyrimVM::unk0A8, SkyrimVM::unk0B0, SkyrimVM::unk0B8, SkyrimVM::unk0C0, SkyrimVM::unk0C8, SkyrimVM::unk0D0, SkyrimVM::unk0D8, SkyrimVM::unk0E0, SkyrimVM::unk0E8, SkyrimVM::unk0F0, SkyrimVM::unk0F8, SkyrimVM::unk100, SkyrimVM::unk108, SkyrimVM::unk110, SkyrimVM::unk118, SkyrimVM::unk120, SkyrimVM::unk128, SkyrimVM::unk130, SkyrimVM::unk138, SkyrimVM::unk140, SkyrimVM::unk148, SkyrimVM::unk150, SkyrimVM::unk158, SkyrimVM::unk160, SkyrimVM::unk168, SkyrimVM::unk170, SkyrimVM::unk178, SkyrimVM::unk180, SkyrimVM::unk188, SkyrimVM::unk190, SkyrimVM::unk198, SkyrimVM::unk1A0, SkyrimVM::unk1A8, SkyrimVM::unk1B0, SkyrimVM::unk1B8, SkyrimVM::unk1C0, SkyrimVM::unk1C8, SkyrimVM::unk1D0, SkyrimVM::unk1D8, SkyrimVM::unk1E0, SkyrimVM::unk1E8, SkyrimVM::unk1F0, SkyrimVM::unk1F8, SkyrimVM::unk200, SkyrimVM::unk208: GUESS(low); not used here, the types are guesses
#pragma once

#include <cstdint>
#include <intrin.h>

#include "bscore/AutoMemContext.h"

using VMHandle = std::uint64_t;

class TESObjectREFR
{
public:
    void IncRefCount() { refObject.IncRefCount(); }
    void DecRefCount() { refObject.DecRefCount(); }

    void* unk00;  // 000
    void* sourceFiles;  // 008
    std::uint32_t formFlags;  // 010
    std::uint32_t formID;  // 014
    std::uint16_t inGameFormFlags;  // 018
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B;  // 01B
    std::uint32_t unk1C;  // 01C

private:
    class BSHandleRefObject
    {
    public:
        virtual ~BSHandleRefObject();
        virtual void DeleteThis();

        void IncRefCount() { _InterlockedIncrement(&refCount); }  // Atomically retain the referenced object.

        void DecRefCount()
        {
            if ((_InterlockedDecrement(&refCount) & refCountMask) == 0) {  // Atomically drop a reference and test for the last owner.
                DeleteThis();
            }
        }

    private:
        enum { refCountMask = 0x3FF };
        long refCount;  // 08
    };

    BSHandleRefObject refObject;  // 20
};

struct TESActivateEvent
{
    TESObjectREFR* objectActivated;  // 00
    TESObjectREFR* actionRef;         // 08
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

// A script event name. A missing name is reported.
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

    class SingleReferenceArguments : public IFunctionArguments
    {
    public:
        SingleReferenceArguments(const TESActivateEvent& event, IVirtualMachine* vm)
            : reference(event.actionRef), vm(vm) {}

        bool operator()(ArgumentList& output) const override;

    private:
        // ReferencePtr, pointer: GUESS(low)
        class ReferencePtr
        {
        public:
            explicit ReferencePtr(TESObjectREFR* value) : pointer(value)
            {
                if (value) {
                    value->IncRefCount();
                }
                pointer = value;
            }

            ~ReferencePtr()
            {
                if (pointer) {
                    pointer->DecRefCount();
                }
            }

        private:
            TESObjectREFR* pointer;
        };

        ReferencePtr reference;    // 08
        IVirtualMachine* vm;       // 10
    };
}

// The allocation context the script system works in.
enum : std::uint32_t { kScriptMemoryContext = 20 };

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
    std::uint64_t unk08;  // 08
};

class BSTEventSink_TESActivateEvent_
{
public:
    virtual ~BSTEventSink_TESActivateEvent_();
    virtual std::uint32_t Handle(const TESActivateEvent* event);
};

class SkyrimVM : public VMSinkPrefix, public BSTEventSink_TESActivateEvent_
{
public:
    std::uint32_t Handle(const TESActivateEvent* event) override;
    void SendRegisteredEvent(VMHandle handle, const BSFixedString& eventName,
        BSScript::IFunctionArguments* arguments, const void* filter);
    // SendAndRelayEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
    void SendAndRelayEvent(VMHandle handle, const BSFixedString& eventName,
        BSScript::IFunctionArguments* arguments)
    {
        impl->SendEvent(handle, eventName, arguments);
        SendRegisteredEvent(handle, eventName, arguments, nullptr);
    }

    std::uint64_t unk018;  // 018
    std::uint64_t unk020;  // 020
    std::uint64_t unk028;  // 028
    std::uint64_t unk030;  // 030
    std::uint64_t unk038;  // 038
    std::uint64_t unk040;  // 040
    std::uint64_t unk048;  // 048
    std::uint64_t unk050;  // 050
    std::uint64_t unk058;  // 058
    std::uint64_t unk060;  // 060
    std::uint64_t unk068;  // 068
    std::uint64_t unk070;  // 070
    std::uint64_t unk078;  // 078
    std::uint64_t unk080;  // 080
    std::uint64_t unk088;  // 088
    std::uint64_t unk090;  // 090
    std::uint64_t unk098;  // 098
    std::uint64_t unk0A0;  // 0A0
    std::uint64_t unk0A8;  // 0A8
    std::uint64_t unk0B0;  // 0B0
    std::uint64_t unk0B8;  // 0B8
    std::uint64_t unk0C0;  // 0C0
    std::uint64_t unk0C8;  // 0C8
    std::uint64_t unk0D0;  // 0D0
    std::uint64_t unk0D8;  // 0D8
    std::uint64_t unk0E0;  // 0E0
    std::uint64_t unk0E8;  // 0E8
    std::uint64_t unk0F0;  // 0F0
    std::uint64_t unk0F8;  // 0F8
    std::uint64_t unk100;  // 100
    std::uint64_t unk108;  // 108
    std::uint64_t unk110;  // 110
    std::uint64_t unk118;  // 118
    std::uint64_t unk120;  // 120
    std::uint64_t unk128;  // 128
    std::uint64_t unk130;  // 130
    std::uint64_t unk138;  // 138
    std::uint64_t unk140;  // 140
    std::uint64_t unk148;  // 148
    std::uint64_t unk150;  // 150
    std::uint64_t unk158;  // 158
    std::uint64_t unk160;  // 160
    std::uint64_t unk168;  // 168
    std::uint64_t unk170;  // 170
    std::uint64_t unk178;  // 178
    std::uint64_t unk180;  // 180
    std::uint64_t unk188;  // 188
    std::uint64_t unk190;  // 190
    std::uint64_t unk198;  // 198
    std::uint64_t unk1A0;  // 1A0
    std::uint64_t unk1A8;  // 1A8
    std::uint64_t unk1B0;  // 1B0
    std::uint64_t unk1B8;  // 1B8
    std::uint64_t unk1C0;  // 1C0
    std::uint64_t unk1C8;  // 1C8
    std::uint64_t unk1D0;  // 1D0
    std::uint64_t unk1D8;  // 1D8
    std::uint64_t unk1E0;  // 1E0
    std::uint64_t unk1E8;  // 1E8
    std::uint64_t unk1F0;  // 1F0
    std::uint64_t unk1F8;  // 1F8
    std::uint64_t unk200;  // 200
    std::uint64_t unk208;  // 208
    BSScript::IVirtualMachine* impl;  // 210
};
