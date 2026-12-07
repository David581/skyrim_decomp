// Source exposure: mixed (pinned image listing, CrashLogger PDB names and community declarations).
// Code origin: original declaration view; name sources are labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimVM::impl: CRASHLOGGER_PDB(59818@2026.10.24)
// SkyrimVM, BSTEventSink, BSTEventSource, ProcessEvent, TESQuestInitEvent, IVirtualMachine, VMHandle, TESForm, TESQuest, BGSBaseAlias, formType, IObjectHandlePolicy, HandleIsType, IsHandleObjectAvailable, EmptyHandle, GetHandleForObject, GetObjectHandlePolicy1, ResetAllBoundObjects: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EarlierVMSinks, slot placeholders, padding, IntrusivePtr and its members, and remaining stand-in declarations: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

using VMHandle = std::uint64_t;

template <class T>
class IntrusivePtr
{
public:
    IntrusivePtr(const IntrusivePtr& a_other) : pointer(a_other.pointer) { Acquire(a_other.pointer); }
    ~IntrusivePtr() { Release(pointer); }

    T* operator->() const { return pointer; }
    T* get() const { return pointer; }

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
        // The atomic decrement identifies the last owner.
        if (a_pointer && _InterlockedExchangeAdd(&a_pointer->referenceCount, -1) == 1) {
            delete a_pointer;
        }
    }

    T* pointer;  // 00
};

class TESForm
{
public:
    std::uint8_t unk000[0x1a];
    std::uint8_t formType;  // 1A
};

TESForm* LookupFormByID(std::uint32_t a_formID);

struct TESQuestInitEvent
{
    std::uint32_t formID;  // 00
};

class BGSBaseAlias;
class QuestScriptData;

struct QuestAliases
{
    BGSBaseAlias** entries;  // 00
    std::uint8_t unk008[8];
    std::uint32_t size;     // 10
};

class TESQuest : public TESForm
{
public:
    std::uint8_t unk01B[0x3d];
    QuestAliases aliases;          // 058
    std::uint8_t unk070[0x6d];
    std::uint8_t resetFlags;        // 0DD
    std::uint8_t unk0DE[0x162];
    QuestScriptData* scriptData;    // 240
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
    virtual void ResetAllBoundObjects(VMHandle a_handle) = 0;
    virtual void Slot1f() = 0;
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
    virtual void Slot2a() = 0;
    virtual void Slot2b() = 0;
    virtual void Slot2c() = 0;
    virtual IObjectHandlePolicy* GetObjectHandlePolicy1() = 0;

    long referenceCount;  // 08
};

void InitializeQuestScripts(VMHandle a_handle, QuestScriptData* a_data, IVirtualMachine* a_vm);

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
    std::uint8_t unk008[0xe0];
};

class SkyrimVM : public EarlierVMSinks, public BSTEventSink<TESQuestInitEvent>
{
public:
    std::uint32_t ProcessEvent(const TESQuestInitEvent* a_event, BSTEventSource<TESQuestInitEvent>* a_source) override;

    std::uint8_t unk0F0[0x120];
    IntrusivePtr<IVirtualMachine> impl;  // 210
};
