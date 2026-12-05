// Source exposure: mixed (community headers; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimVM, IFreezeQuery, IStackCallbackSaveInterface, BSTEventSink, BSTEventSource, BSTSingletonSDM, BSTSingletonSDMBase, BSTSDMTraits, BSTSingletonSDMOpStaticBuffer, StatsEvent, SkyrimScript, BSScript, the event types: EXE_RTTI
// objectBindPolicy, handlePolicy: CRASHLOGGER_PDB(59818@2026.10.24)
// BSEventNotifyControl, kContinue, ProcessEvent, ObjectBindPolicy, IObjectHandlePolicy, HandleIsType, IsHandleObjectAvailable, EmptyHandle, GetHandleForObject, VMHandle, VMTypeID, HandlePolicy, IVirtualMachine, GetObjectHandlePolicy1, BSTSmartPointer, _ptr, impl, TESForm, formType, TESObjectREFR, objectInitialized: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTEventSource::unk00, SkyrimVM::unk210, eventData, eventSource, ObjectBindPolicy::Function9bbec0, unk00, HandlePolicy::gap08, IVirtualMachine::Slot01 to Slot2C, TESForm::unk00, unk1B, SkyrimVM::unk218, typeID, handle, object: GUESS(low)
// Adapted bodies: none known. The header's smart pointer accessor follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h:203 (MIT); that body was not opened.
#pragma once

#include <cstdint>

enum class BSEventNotifyControl : std::uint32_t
{
    kContinue = 0
};

template <class Event>
class BSTEventSource
{
public:
    // 00
    std::uint8_t unk00[0x58];
};

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();
    virtual BSEventNotifyControl ProcessEvent(const Event* eventData, BSTEventSource<Event>* eventSource) = 0;
};

template <class Owner>
struct BSTSingletonSDMOpStaticBuffer
{
};

template <class Owner, class Buffer>
struct BSTSDMTraits
{
};

template <class Traits>
struct BSTSingletonSDMBase : public Traits
{
};

// Two empty bases: the buffer base sits one byte after the traits base, as the RTTI shows.
template <class Owner, template <class> class Buffer>
struct BSTSingletonSDM :
    public BSTSingletonSDMBase<BSTSDMTraits<Owner, Buffer<Owner>>>,
    public Buffer<Owner>
{
};

namespace BSScript
{
    struct StatsEvent;

    class IFreezeQuery
    {
    public:
        virtual ~IFreezeQuery();
    };

    class IStackCallbackSaveInterface
    {
    public:
        virtual ~IStackCallbackSaveInterface();
    };

    using VMHandle = std::uint64_t;
    using VMTypeID = std::uint32_t;

    class IObjectHandlePolicy
    {
    public:
        virtual ~IObjectHandlePolicy();
        virtual bool     HandleIsType(VMTypeID typeID, VMHandle handle) const = 0;
        virtual bool     IsHandleObjectAvailable(VMHandle handle) const = 0;
        virtual VMHandle EmptyHandle() const = 0;
        virtual VMHandle GetHandleForObject(VMTypeID typeID, const void* object) const = 0;
    };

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
        virtual void Slot24();
        virtual void Slot25();
        virtual void Slot26();
        virtual void Slot27();
        virtual void Slot28();
        virtual void Slot29();
        virtual void Slot2A();
        virtual void Slot2B();
        virtual void Slot2C();
        virtual IObjectHandlePolicy* GetObjectHandlePolicy1();
    };
}

namespace SkyrimScript
{
    struct StatsEvent;

    class HandlePolicy : public BSScript::IObjectHandlePolicy
    {
    public:
        bool                       HandleIsType(BSScript::VMTypeID typeID, BSScript::VMHandle handle) const override;
        bool                       IsHandleObjectAvailable(BSScript::VMHandle handle) const override;
        BSScript::VMHandle         EmptyHandle() const override;
        BSScript::VMHandle         GetHandleForObject(BSScript::VMTypeID typeID, const void* object) const override;

        // 08
        std::uint8_t gap08[0x68];
    };

    class ObjectBindPolicy
    {
    public:
        void Function9bbec0(BSScript::VMHandle handle);

        // 00
        std::uint8_t unk00[0xD8];
    };
}

struct TESActivateEvent;
struct TESActiveEffectApplyRemoveEvent;
struct TESActorLocationChangeEvent;
struct TESBookReadEvent;
struct TESCellAttachDetachEvent;
struct TESCellFullyLoadedEvent;
struct TESCombatEvent;
struct TESContainerChangedEvent;
struct TESDeathEvent;
struct TESDestructionStageChangedEvent;
struct TESEnterBleedoutEvent;
struct TESEquipEvent;
struct TESFormDeleteEvent;
struct TESFurnitureEvent;
struct TESGrabReleaseEvent;
struct TESHitEvent;
struct TESInitScriptEvent;
struct TESLoadGameEvent;
struct TESLockChangedEvent;
struct TESMagicEffectApplyEvent;
struct TESMagicWardHitEvent;
struct TESMoveAttachDetachEvent;
struct TESObjectLoadedEvent;
struct TESObjectREFRTranslationEvent;
struct TESOpenCloseEvent;
struct TESPackageEvent;
struct TESPerkEntryRunEvent;
struct TESQuestInitEvent;
struct TESQuestStageEvent;
struct TESResetEvent;
struct TESResolveNPCTemplatesEvent;
struct TESSceneEvent;
struct TESSceneActionEvent;
struct TESScenePhaseEvent;
struct TESSellEvent;
struct TESSleepStartEvent;
struct TESSleepStopEvent;
struct TESSpellCastEvent;
struct TESTopicInfoEvent;
struct TESTrackedStatsEvent;
struct TESTrapHitEvent;
struct TESTriggerEvent;
struct TESTriggerEnterEvent;
struct TESTriggerLeaveEvent;
struct TESUniqueIDChangeEvent;
struct TESSwitchRaceCompleteEvent;
struct TESAmiiboTouchEvent;
struct TESAmiiboForcedStopDetectionEvent;
struct TESPlayerBowShotEvent;
struct TESFastTravelEndEvent;
struct PositionPlayerEvent;

template <class T>
class BSTSmartPointer
{
public:
    T* operator->() const { return _ptr; }

    // 00
    T* _ptr;
};

class TESForm
{
public:
    // 00
    std::uint8_t unk00[0x1A];
    // 1A
    std::uint8_t formType;
    // 1B
    std::uint8_t unk1B[0x5];
};

class TESObjectREFR : public TESForm
{
};

struct TESInitScriptEvent
{
    // 00
    TESObjectREFR* objectInitialized;
};

class SkyrimVM :
    public BSScript::IFreezeQuery,
    public BSScript::IStackCallbackSaveInterface,
    public BSTEventSink<TESActivateEvent>,
    public BSTEventSink<TESActiveEffectApplyRemoveEvent>,
    public BSTEventSink<TESActorLocationChangeEvent>,
    public BSTEventSink<TESBookReadEvent>,
    public BSTEventSink<TESCellAttachDetachEvent>,
    public BSTEventSink<TESCellFullyLoadedEvent>,
    public BSTEventSink<TESCombatEvent>,
    public BSTEventSink<TESContainerChangedEvent>,
    public BSTEventSink<TESDeathEvent>,
    public BSTEventSink<TESDestructionStageChangedEvent>,
    public BSTEventSink<TESEnterBleedoutEvent>,
    public BSTEventSink<TESEquipEvent>,
    public BSTEventSink<TESFormDeleteEvent>,
    public BSTEventSink<TESFurnitureEvent>,
    public BSTEventSink<TESGrabReleaseEvent>,
    public BSTEventSink<TESHitEvent>,
    public BSTEventSink<TESInitScriptEvent>,
    public BSTEventSink<TESLoadGameEvent>,
    public BSTEventSink<TESLockChangedEvent>,
    public BSTEventSink<TESMagicEffectApplyEvent>,
    public BSTEventSink<TESMagicWardHitEvent>,
    public BSTEventSink<TESMoveAttachDetachEvent>,
    public BSTEventSink<TESObjectLoadedEvent>,
    public BSTEventSink<TESObjectREFRTranslationEvent>,
    public BSTEventSink<TESOpenCloseEvent>,
    public BSTEventSink<TESPackageEvent>,
    public BSTEventSink<TESPerkEntryRunEvent>,
    public BSTEventSink<TESQuestInitEvent>,
    public BSTEventSink<TESQuestStageEvent>,
    public BSTEventSink<TESResetEvent>,
    public BSTEventSink<TESResolveNPCTemplatesEvent>,
    public BSTEventSink<TESSceneEvent>,
    public BSTEventSink<TESSceneActionEvent>,
    public BSTEventSink<TESScenePhaseEvent>,
    public BSTEventSink<TESSellEvent>,
    public BSTEventSink<TESSleepStartEvent>,
    public BSTEventSink<TESSleepStopEvent>,
    public BSTEventSink<TESSpellCastEvent>,
    public BSTEventSink<TESTopicInfoEvent>,
    public BSTEventSink<TESTrackedStatsEvent>,
    public BSTEventSink<TESTrapHitEvent>,
    public BSTEventSink<TESTriggerEvent>,
    public BSTEventSink<TESTriggerEnterEvent>,
    public BSTEventSink<TESTriggerLeaveEvent>,
    public BSTEventSink<TESUniqueIDChangeEvent>,
    public BSTEventSink<TESSwitchRaceCompleteEvent>,
    public BSTEventSink<TESAmiiboTouchEvent>,
    public BSTEventSink<TESAmiiboForcedStopDetectionEvent>,
    public BSTEventSink<TESPlayerBowShotEvent>,
    public BSTEventSink<TESFastTravelEndEvent>,
    public BSTEventSink<PositionPlayerEvent>,
    public BSTEventSink<BSScript::StatsEvent>,
    public BSTSingletonSDM<SkyrimVM, BSTSingletonSDMOpStaticBuffer>,
    public BSTEventSource<SkyrimScript::StatsEvent>
{
public:
    BSEventNotifyControl ProcessEvent(const TESInitScriptEvent* eventData, BSTEventSource<TESInitScriptEvent>* eventSource) override;

    // 210
    BSTSmartPointer<BSScript::IVirtualMachine> impl;
    // 218
    std::uint8_t unk218[0x70];
    // 288
    std::uint8_t unk288[0xB0];
    // 338
    SkyrimScript::HandlePolicy handlePolicy;
    // 3A8
    SkyrimScript::ObjectBindPolicy objectBindPolicy;
};
