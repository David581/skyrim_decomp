// Source exposure: mixed (community headers; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimVM, IFreezeQuery, IStackCallbackSaveInterface, BSTEventSink, BSTEventSource, BSTSingletonSDM, BSTSingletonSDMBase, BSTSDMTraits, BSTSingletonSDMOpStaticBuffer, StatsEvent, SkyrimScript, BSScript, the event types: EXE_RTTI
// objectBindPolicy: CRASHLOGGER_PDB(59818@2026.10.24)
// BSEventNotifyControl, kContinue, ProcessEvent, ObjectBindPolicy, IVMSaveLoadInterface, CleanupSave, saveLoadInterface: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTEventSource::unk00, SkyrimVM::unk210, eventData, eventSource, ObjectBindPolicy::Function9bc370, unk00, IVMSaveLoadInterface::Slot01 to Slot04, Slot06, SkyrimVM::Function9e1ac0, Function9e27f0, Function9daee0, unk220, unk288, unk338, flag: GUESS(low)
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

    class IVMSaveLoadInterface
    {
    public:
        virtual ~IVMSaveLoadInterface();
        virtual void Slot01();
        virtual void Slot02();
        virtual void Slot03();
        virtual void Slot04();
        virtual void CleanupSave() = 0;
        virtual void Slot06() = 0;
    };
}

namespace SkyrimScript
{
    struct StatsEvent;

    class ObjectBindPolicy
    {
    public:
        void Function9bc370();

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
    void Function9e1ac0();
    void Function9e27f0();
    void Function9daee0(bool flag);

    // 210
    std::uint64_t unk210;
    // 218
    BSScript::IVMSaveLoadInterface* saveLoadInterface;
    // 220
    std::uint8_t unk220[0x68];
    // 288
    std::uint8_t unk288[0xB0];
    // 338
    std::uint8_t unk338[0x70];
    // 3A8
    SkyrimScript::ObjectBindPolicy objectBindPolicy;
};
