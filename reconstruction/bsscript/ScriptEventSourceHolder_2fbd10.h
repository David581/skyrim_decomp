// Source exposure: mixed (community declarations; CrashLogger PDB sizes; a sibling source; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140430000_7_f4.cpp:65
// Adapted bodies: none here; those of NiPointer_2fbd10 are in gamebryo/nimain/NiPointer_2fbd10.h, after ObjectRef in the sibling file cited above
// ScriptEventSourceHolder: EXE_RTTI
// ScriptEventSourceHolder size: CRASHLOGGER_PDB(59818@2026.10.24); 0x1290 bytes, 0x58 bytes for each event source
// BSTEventSource, BSTEventSource::SendEvent, TESLockChangedEvent, TESLockChangedEvent::lockedObject, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ScriptEventSourceHolder::lockChangedSource: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the 21st base class there, which is the source at 0x6E0
// NiPointer_2fbd10: from gamebryo/nimain/NiPointer_2fbd10.h, labelled there
// ScriptEventSourceHolder::SendLockChangedEvent, a_event, a_lockedObject: GUESS(low)
// TESForm, BSHandleRefObject: from the included headers, labelled there
// BSTEventSink, BSTEventSource::sinks, BSTEventSource::pendingRegisters, BSTEventSource::pendingUnregisters, BSTEventSource::lock, BSTEventSource::notifying: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray, BSSpinLock: from the included headers, labelled there
// BGSEventProcessedEvent, TESActivateEvent, TESActiveEffectApplyRemoveEvent, TESActorLocationChangeEvent, TESBookReadEvent, TESCellAttachDetachEvent, TESCellFullyLoadedEvent, TESCellReadyToApplyDecalsEvent, TESCombatEvent, TESContainerChangedEvent, TESDeathEvent, TESDestructionStageChangedEvent, TESEnterBleedoutEvent, TESEquipEvent, TESFormDeleteEvent, TESFurnitureEvent, TESGrabReleaseEvent, TESHitEvent, TESInitScriptEvent, TESLoadGameEvent, TESMagicEffectApplyEvent, TESMagicWardHitEvent, TESMoveAttachDetachEvent, TESObjectLoadedEvent, TESObjectREFRTranslationEvent, TESOpenCloseEvent, TESPackageEvent, TESPerkEntryRunEvent, TESQuestInitEvent, TESQuestStageEvent, TESQuestStageItemDoneEvent, TESQuestStartStopEvent, TESResetEvent, TESResolveNPCTemplatesEvent, TESSceneEvent, TESSceneActionEvent, TESScenePhaseEvent, TESSellEvent, TESSleepStartEvent, TESSleepStopEvent, TESSpellCastEvent, TESPlayerBowShotEvent, TESTopicInfoEvent, TESTrackedStatsEvent, TESTrapHitEvent, TESTriggerEvent, TESTriggerEnterEvent, TESTriggerLeaveEvent, TESUniqueIDChangeEvent, TESWaitStartEvent, TESWaitStopEvent, TESSwitchRaceCompleteEvent, TESFastTravelEndEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only declared, the order of the sources is that of the base classes in NG
// ScriptEventSourceHolder::eventProcessedSource, ScriptEventSourceHolder::activateSource, ScriptEventSourceHolder::activeEffectApplyRemoveSource, ScriptEventSourceHolder::actorLocationChangeSource, ScriptEventSourceHolder::bookReadSource, ScriptEventSourceHolder::cellAttachDetachSource, ScriptEventSourceHolder::cellFullyLoadedSource, ScriptEventSourceHolder::cellReadyToApplyDecalsSource, ScriptEventSourceHolder::combatSource, ScriptEventSourceHolder::containerChangedSource, ScriptEventSourceHolder::deathSource, ScriptEventSourceHolder::destructionStageChangedSource, ScriptEventSourceHolder::enterBleedoutSource, ScriptEventSourceHolder::equipSource, ScriptEventSourceHolder::formDeleteSource, ScriptEventSourceHolder::furnitureSource, ScriptEventSourceHolder::grabReleaseSource, ScriptEventSourceHolder::hitSource, ScriptEventSourceHolder::initScriptSource, ScriptEventSourceHolder::loadGameSource, ScriptEventSourceHolder::magicEffectApplySource, ScriptEventSourceHolder::magicWardHitSource, ScriptEventSourceHolder::moveAttachDetachSource, ScriptEventSourceHolder::objectLoadedSource, ScriptEventSourceHolder::objectREFRTranslationSource, ScriptEventSourceHolder::openCloseSource, ScriptEventSourceHolder::packageSource, ScriptEventSourceHolder::perkEntryRunSource, ScriptEventSourceHolder::questInitSource, ScriptEventSourceHolder::questStageSource, ScriptEventSourceHolder::questStageItemDoneSource, ScriptEventSourceHolder::questStartStopSource, ScriptEventSourceHolder::resetSource, ScriptEventSourceHolder::resolveNPCTemplatesSource, ScriptEventSourceHolder::sceneSource, ScriptEventSourceHolder::sceneActionSource, ScriptEventSourceHolder::scenePhaseSource, ScriptEventSourceHolder::sellSource, ScriptEventSourceHolder::sleepStartSource, ScriptEventSourceHolder::sleepStopSource, ScriptEventSourceHolder::spellCastSource, ScriptEventSourceHolder::playerBowShotSource, ScriptEventSourceHolder::topicInfoSource, ScriptEventSourceHolder::trackedStatsSource, ScriptEventSourceHolder::trapHitSource, ScriptEventSourceHolder::triggerSource, ScriptEventSourceHolder::triggerEnterSource, ScriptEventSourceHolder::triggerLeaveSource, ScriptEventSourceHolder::uniqueIDChangeSource, ScriptEventSourceHolder::waitStartSource, ScriptEventSourceHolder::waitStopSource, ScriptEventSourceHolder::switchRaceCompleteSource, ScriptEventSourceHolder::fastTravelEndSource: GUESS(low); named after the event
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLock.h"
#include "bscore/BSTArray.h"
#include "declarations/TESForm.h"
#include "gamebryo/nimain/NiPointer_2fbd10.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

// Tells that the lock of a reference has changed.
struct TESLockChangedEvent
{
    NiPointer_2fbd10<TESObjectREFR> lockedObject;  // 00
};

template <class Event>
class BSTEventSink;

template <class Event>
class BSTEventSource
{
public:
    void SendEvent(const Event* a_event);  // callee at 0x2fb290 for TESLockChangedEvent

    BSTArray<BSTEventSink<Event>*> sinks;               // 00
    BSTArray<BSTEventSink<Event>*> pendingRegisters;    // 18
    BSTArray<BSTEventSink<Event>*> pendingUnregisters;  // 30
    BSSpinLock                     lock;                // 48
    bool                           notifying;           // 50
};

struct BGSEventProcessedEvent;
struct TESActivateEvent;
struct TESActiveEffectApplyRemoveEvent;
struct TESActorLocationChangeEvent;
struct TESBookReadEvent;
struct TESCellAttachDetachEvent;
struct TESCellFullyLoadedEvent;
struct TESCellReadyToApplyDecalsEvent;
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
struct TESQuestStageItemDoneEvent;
struct TESQuestStartStopEvent;
struct TESResetEvent;
struct TESResolveNPCTemplatesEvent;
struct TESSceneEvent;
struct TESSceneActionEvent;
struct TESScenePhaseEvent;
struct TESSellEvent;
struct TESSleepStartEvent;
struct TESSleepStopEvent;
struct TESSpellCastEvent;
struct TESPlayerBowShotEvent;
struct TESTopicInfoEvent;
struct TESTrackedStatsEvent;
struct TESTrapHitEvent;
struct TESTriggerEvent;
struct TESTriggerEnterEvent;
struct TESTriggerLeaveEvent;
struct TESUniqueIDChangeEvent;
struct TESWaitStartEvent;
struct TESWaitStopEvent;
struct TESSwitchRaceCompleteEvent;
struct TESFastTravelEndEvent;

// The merged ScriptEventSourceHolder_1da8f0.h has all sources as base classes, but they lack SendEvent there.
class ScriptEventSourceHolder
{
public:
    void SendLockChangedEvent(const NiPointer_2fbd10<TESObjectREFR>& a_lockedObject);  // compared: 0x2fbd10

    BSTEventSource<BGSEventProcessedEvent> eventProcessedSource;  // 000
    BSTEventSource<TESActivateEvent> activateSource;  // 058
    BSTEventSource<TESActiveEffectApplyRemoveEvent> activeEffectApplyRemoveSource;  // 0B0
    BSTEventSource<TESActorLocationChangeEvent> actorLocationChangeSource;  // 108
    BSTEventSource<TESBookReadEvent> bookReadSource;  // 160
    BSTEventSource<TESCellAttachDetachEvent> cellAttachDetachSource;  // 1B8
    BSTEventSource<TESCellFullyLoadedEvent> cellFullyLoadedSource;  // 210
    BSTEventSource<TESCellReadyToApplyDecalsEvent> cellReadyToApplyDecalsSource;  // 268
    BSTEventSource<TESCombatEvent> combatSource;  // 2C0
    BSTEventSource<TESContainerChangedEvent> containerChangedSource;  // 318
    BSTEventSource<TESDeathEvent> deathSource;  // 370
    BSTEventSource<TESDestructionStageChangedEvent> destructionStageChangedSource;  // 3C8
    BSTEventSource<TESEnterBleedoutEvent> enterBleedoutSource;  // 420
    BSTEventSource<TESEquipEvent> equipSource;  // 478
    BSTEventSource<TESFormDeleteEvent> formDeleteSource;  // 4D0
    BSTEventSource<TESFurnitureEvent> furnitureSource;  // 528
    BSTEventSource<TESGrabReleaseEvent> grabReleaseSource;  // 580
    BSTEventSource<TESHitEvent> hitSource;  // 5D8
    BSTEventSource<TESInitScriptEvent> initScriptSource;  // 630
    BSTEventSource<TESLoadGameEvent> loadGameSource;  // 688
    BSTEventSource<TESLockChangedEvent> lockChangedSource;  // 6E0
    BSTEventSource<TESMagicEffectApplyEvent> magicEffectApplySource;  // 738
    BSTEventSource<TESMagicWardHitEvent> magicWardHitSource;  // 790
    BSTEventSource<TESMoveAttachDetachEvent> moveAttachDetachSource;  // 7E8
    BSTEventSource<TESObjectLoadedEvent> objectLoadedSource;  // 840
    BSTEventSource<TESObjectREFRTranslationEvent> objectREFRTranslationSource;  // 898
    BSTEventSource<TESOpenCloseEvent> openCloseSource;  // 8F0
    BSTEventSource<TESPackageEvent> packageSource;  // 948
    BSTEventSource<TESPerkEntryRunEvent> perkEntryRunSource;  // 9A0
    BSTEventSource<TESQuestInitEvent> questInitSource;  // 9F8
    BSTEventSource<TESQuestStageEvent> questStageSource;  // A50
    BSTEventSource<TESQuestStageItemDoneEvent> questStageItemDoneSource;  // AA8
    BSTEventSource<TESQuestStartStopEvent> questStartStopSource;  // B00
    BSTEventSource<TESResetEvent> resetSource;  // B58
    BSTEventSource<TESResolveNPCTemplatesEvent> resolveNPCTemplatesSource;  // BB0
    BSTEventSource<TESSceneEvent> sceneSource;  // C08
    BSTEventSource<TESSceneActionEvent> sceneActionSource;  // C60
    BSTEventSource<TESScenePhaseEvent> scenePhaseSource;  // CB8
    BSTEventSource<TESSellEvent> sellSource;  // D10
    BSTEventSource<TESSleepStartEvent> sleepStartSource;  // D68
    BSTEventSource<TESSleepStopEvent> sleepStopSource;  // DC0
    BSTEventSource<TESSpellCastEvent> spellCastSource;  // E18
    BSTEventSource<TESPlayerBowShotEvent> playerBowShotSource;  // E70
    BSTEventSource<TESTopicInfoEvent> topicInfoSource;  // EC8
    BSTEventSource<TESTrackedStatsEvent> trackedStatsSource;  // F20
    BSTEventSource<TESTrapHitEvent> trapHitSource;  // F78
    BSTEventSource<TESTriggerEvent> triggerSource;  // FD0
    BSTEventSource<TESTriggerEnterEvent> triggerEnterSource;  // 1028
    BSTEventSource<TESTriggerLeaveEvent> triggerLeaveSource;  // 1080
    BSTEventSource<TESUniqueIDChangeEvent> uniqueIDChangeSource;  // 10D8
    BSTEventSource<TESWaitStartEvent> waitStartSource;  // 1130
    BSTEventSource<TESWaitStopEvent> waitStopSource;  // 1188
    BSTEventSource<TESSwitchRaceCompleteEvent> switchRaceCompleteSource;  // 11E0
    BSTEventSource<TESFastTravelEndEvent> fastTravelEndSource;  // 1238
};
static_assert(offsetof(ScriptEventSourceHolder, lockChangedSource) == 20 * 0x58, "the 21st event source");
static_assert(sizeof(ScriptEventSourceHolder) == 0x1290, "ScriptEventSourceHolder size");
