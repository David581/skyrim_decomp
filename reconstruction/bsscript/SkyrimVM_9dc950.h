// Source exposure: mixed (image RTTI; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimVM, BSTEventSink, BSTEventSource, BSTSingletonSDM, BSTSDMTraits, BSTSingletonSDMOpStaticBuffer, BSScript::IFreezeQuery, BSScript::IStackCallbackSaveInterface, BSScript::StatsEvent, SkyrimScript::StatsEvent, the event structs named in the base list: EXE_RTTI; the base order and offsets are the RTTI's
// BSEventNotifyControl, kContinue, ProcessEvent, TESFormDeleteEvent::formID, VMHandle, FormID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SkyrimScript::ObjectBindPolicy, SkyrimScript::Profiler, SkyrimVM::objectBindPolicy, SkyrimVM::profiler, SkyrimScript::HandlePolicy::GetHandleForFormID: CRASHLOGGER_PDB(59818@2026.10.24)
// SkyrimVM::ForgetHandle9da9f0, ObjectBindPolicy::ForgetHandle9bc750, Profiler::ForgetHandle9c3e40, unk210, unk338, unk480, unk488, unk00: GUESS(low)
#pragma once

#include <cstdint>

using FormID = std::uint32_t;
using VMHandle = std::uint64_t;

enum class BSEventNotifyControl : std::uint32_t
{
    kContinue = 0,
    kStop = 1
};

template <class Event>
class BSTEventSource
{
public:
    // 00: sinks, pending registrations and removals, lock and busy flag
    std::uint64_t unk00[0xB];
};

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();
    virtual BSEventNotifyControl ProcessEvent(const Event* event, BSTEventSource<Event>* source) = 0;
};

template <class Owner>
struct BSTSDMTraits
{
};

template <class Owner>
struct BSTSingletonSDMOpStaticBuffer
{
};

// Two empty bases: the RTTI puts the traits at the singleton's start and the buffer policy one byte later.
template <class Owner>
struct BSTSingletonSDM :
    public BSTSDMTraits<Owner>,
    public BSTSingletonSDMOpStaticBuffer<Owner>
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
}

namespace SkyrimScript
{
    struct StatsEvent;

    class HandlePolicy
    {
    public:
        static VMHandle GetHandleForFormID(FormID formID);
    };

    class ObjectBindPolicy
    {
    public:
        void ForgetHandle9bc750(VMHandle handle);

        // 00
        std::uint64_t unk00[0x1B];
    };

    class Profiler
    {
    public:
        void ForgetHandle9c3e40(VMHandle handle);

        // 00
        std::uint64_t unk00[0x1C];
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

struct TESFormDeleteEvent
{
    // 00
    FormID formID;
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
    public BSTSingletonSDM<SkyrimVM>,
    public BSTEventSource<SkyrimScript::StatsEvent>
{
public:
    BSEventNotifyControl ProcessEvent(const TESFormDeleteEvent* event, BSTEventSource<TESFormDeleteEvent>* source) override;

    void ForgetHandle9da9f0(VMHandle handle);

    // 210: virtual machine, interfaces, page policy, script loader, logger and handle policy
    std::uint64_t unk210[0x33];
    // 3A8
    SkyrimScript::ObjectBindPolicy objectBindPolicy;
    // 480
    std::uint64_t unk480;
    // 488
    std::uint64_t unk488[0x23];
    // 5A0
    SkyrimScript::Profiler profiler;
};
