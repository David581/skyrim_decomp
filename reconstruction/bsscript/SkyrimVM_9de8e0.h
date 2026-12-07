// Source exposure: mixed (community headers; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimVM, IFreezeQuery, IStackCallbackSaveInterface, BSTEventSink, BSTEventSource, BSTSingletonSDM, BSTSingletonSDMBase, BSTSDMTraits, BSTSingletonSDMOpStaticBuffer, StatsEvent, SkyrimScript, BSScript, the event types: EXE_RTTI
// objectBindPolicy, handlePolicy: CRASHLOGGER_PDB(59818@2026.10.24)
// BSEventNotifyControl, kContinue, ProcessEvent, ObjectBindPolicy, IObjectHandlePolicy, HandleIsType, IsHandleObjectAvailable, EmptyHandle, GetHandleForObject, VMHandle, VMTypeID, HandlePolicy, TESForm, LookupByID, formType, FormType, NPC: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTEventSource::unk00, SkyrimVM::unk210, eventData, eventSource, ObjectBindPolicy::Function9bc600, unk00, HandlePolicy::gap08, TESForm::unk00, unk1B, TESResolveNPCTemplatesEvent::formID, typeID, handle, object, id: GUESS(low)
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
        void Function9bc600(BSScript::VMHandle handle);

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

enum class FormType : std::uint8_t
{
    NPC = 0x2B
};

class TESForm
{
public:
    static TESForm* LookupByID(std::uint32_t id);

    // 00
    std::uint8_t unk00[0x1A];
    // 1A
    FormType formType;
    // 1B
    std::uint8_t unk1B[0x5];
};

struct TESResolveNPCTemplatesEvent
{
    // 00
    std::uint32_t formID;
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
    BSEventNotifyControl ProcessEvent(const TESResolveNPCTemplatesEvent* eventData, BSTEventSource<TESResolveNPCTemplatesEvent>* eventSource) override;

    // 210
    std::uint8_t unk210[0x78];
    // 288
    std::uint8_t unk288[0xB0];
    // 338
    SkyrimScript::HandlePolicy handlePolicy;
    // 3A8
    SkyrimScript::ObjectBindPolicy objectBindPolicy;
};
