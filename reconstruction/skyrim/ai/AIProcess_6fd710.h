// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e40000_3_f4.cpp:378 AIProcess::PackageDone (CC0-1.0)
// AIProcess::PackageDone, AIProcess::ProcessGreet, GetFlag2, GetOnChangeTopicInfo, GetCommandPackage, SetCommandPackage, DoCommand, GetLocReference: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AIProcess, HighProcessData, middleLow, middleHigh, high, TESPackage, Actor, TESObjectREFR, PlayerCharacter, PackageLocation, TESIdleForm, TESTopic, TESTopicInfo, BGSDialogueBranch, SetupSpecialIdle, AddChange: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what is used here is declared
// HighProcessData::healthRegenDelay, staminaRegenDelay, magickaRegenDelay, headTrackTargetTimer, cachedActorHeight, bumpedState, takeBackTimer, clearTalkToListTimer, maxAlpha, checkToTalkTimer, animAction, soundDelay, greetingTimer, exclusiveTimer, detectGreetTimer, breathTimer, voiceTimer, dyingTimer, awarePlayerTimer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, sourceFiles, formFlags, formID, inGameFormFlags, formType, packLoc, IsActorAtLocation, parentTopic, ScriptEventSourceHolder, BSTEventSource, SendEvent, CreateRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESPackageEvent: CRASHLOGGER_PDB(59818@2026.10.24)
// PackageEventType, kStart, kEnd: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); PACKAGE_START and PACKAGE_END there
// TESPackageEvent::actor, packageID, type, event: GUESS(low)
// commandPackage, SendPackage: GUESS(low); after pCommandPackage and the free function SendPackage of the cited sibling file
// StopMovement: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// packFlags: GUESS(low); a member of the package data in the community header
// Slot<number>, unk<offset>, a_<name>, kFlag2, onEndIdle, packageSource, g_player3230778, GetScriptEventSourceHolder, AIProcess::Function727060: GUESS(low)
// BSTEventSink, sinks, pendingRegisters, pendingUnregisters, lock, notifying, BGSEventProcessedEvent, TESActivateEvent, TESActiveEffectApplyRemoveEvent, TESActorLocationChangeEvent, TESBookReadEvent, TESCellAttachDetachEvent, TESCellFullyLoadedEvent, TESCellReadyToApplyDecalsEvent, TESCombatEvent, TESContainerChangedEvent, TESDeathEvent, TESDestructionStageChangedEvent, TESEnterBleedoutEvent, TESEquipEvent, TESFormDeleteEvent, TESFurnitureEvent, TESGrabReleaseEvent, TESHitEvent, TESInitScriptEvent, TESLoadGameEvent, TESLockChangedEvent, TESMagicEffectApplyEvent, TESMagicWardHitEvent, TESMoveAttachDetachEvent, TESObjectLoadedEvent, TESObjectREFRTranslationEvent, TESOpenCloseEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// eventProcessedSource, activateSource, activeEffectApplyRemoveSource, actorLocationChangeSource, bookReadSource, cellAttachDetachSource, cellFullyLoadedSource, cellReadyToApplyDecalsSource, combatSource, containerChangedSource, deathSource, destructionStageChangedSource, enterBleedoutSource, equipSource, formDeleteSource, furnitureSource, grabReleaseSource, hitSource, initScriptSource, loadGameSource, lockChangedSource, magicEffectApplySource, magicWardHitSource, moveAttachDetachSource, objectLoadedSource, objectREFRTranslationSource, openCloseSource: GUESS(low); as in the merged bsscript/ScriptEventSourceHolder_2fbd10.h
// BSTArray, BSSpinLock, BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleSmartPointer: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLock.h"
#include "bscore/BSTArray.h"
#include "skyrim_shared/refs/BSPointerHandle_2e7400.h"

class Actor;
class BGSDialogueBranch;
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
struct TESLockChangedEvent;
struct TESMagicEffectApplyEvent;
struct TESMagicWardHitEvent;
struct TESMoveAttachDetachEvent;
struct TESObjectLoadedEvent;
struct TESObjectREFRTranslationEvent;
struct TESOpenCloseEvent;
class TESIdleForm;
class TESObjectREFR;
class TESTopic;
struct MiddleHighProcessData;
struct MiddleLowProcessData;

// A form of the game's data.
class TESForm
{
public:
    virtual ~TESForm();
    virtual void Slot001();
    virtual void Slot002();
    virtual void Slot003();
    virtual void Slot004();
    virtual void Slot005();
    virtual void Slot006();
    virtual void Slot007();
    virtual void Slot008();
    virtual void Slot009();
    virtual bool AddChange(std::uint32_t a_changeFlags);  // 0A
    virtual void Slot00B();
    virtual void Slot00C();
    virtual void Slot00D();
    virtual void Slot00E();
    virtual void Slot00F();
    virtual void Slot010();
    virtual void Slot011();
    virtual void Slot012();
    virtual void Slot013();
    virtual void Slot014();
    virtual void Slot015();
    virtual void Slot016();
    virtual void Slot017();
    virtual void Slot018();
    virtual void Slot019();
    virtual void Slot01A();
    virtual void Slot01B();
    virtual void Slot01C();
    virtual void Slot01D();
    virtual void Slot01E();
    virtual void Slot01F();
    virtual void Slot020();
    virtual void Slot021();
    virtual void Slot022();
    virtual void Slot023();
    virtual void Slot024();
    virtual void Slot025();
    virtual void Slot026();
    virtual void Slot027();
    virtual void Slot028();
    virtual void Slot029();
    virtual void Slot02A();
    virtual void Slot02B();
    virtual void Slot02C();
    virtual void Slot02D();
    virtual void Slot02E();
    virtual void Slot02F();
    virtual void Slot030();
    virtual void Slot031();
    virtual void Slot032();
    virtual void Slot033();
    virtual void Slot034();
    virtual void Slot035();
    virtual void Slot036();
    virtual void Slot037();
    virtual void Slot038();
    virtual void Slot039();
    virtual void Slot03A();

    void*          sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t   formType;         // 1A
    std::uint8_t   unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// An object placed in the world.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    BSPointerHandle<TESObjectREFR> CreateRefHandle();  // callee at 0x2f60c0
};

// Somebody who acts on their own.
class Actor : public TESObjectREFR
{
public:
    void DoCommand(TESObjectREFR* a_target);  // callee at 0x687f70
    void StopMovement();                      // callee at 0x6a61f0
};

class PlayerCharacter : public Actor
{
};

extern PlayerCharacter* g_player3230778;  // data at 0x3230778

// Where a package takes place.
class PackageLocation
{
public:
    TESObjectREFR* GetLocReference() const;  // callee at 0x4a3550
};

// One line somebody can say.
class TESTopicInfo : public TESForm
{
public:
    TESTopic* parentTopic;  // 20
};
static_assert(offsetof(TESTopicInfo, parentTopic) == 0x20, "TESTopicInfo::parentTopic offset");

// What an actor is told to do.
class TESPackage : public TESForm
{
public:
    virtual bool IsActorAtLocation(Actor* a_actor, bool a_ignoreDistance, float a_extraRadius, bool a_inFurniture);  // 3B

    TESTopicInfo* GetOnChangeTopicInfo(Actor* a_actor);  // callee at 0x4987f0

    // Whether flag bit 2 is set; what it stands for is not known.
    bool GetFlag2() const { return ((packFlags >> kFlag2) & 1) != 0; }

    static constexpr std::uint32_t kFlag2 = 2;

    std::uint32_t    packFlags;  // 20
    std::uint32_t    unk24;      // 24
    std::uint64_t    unk28;      // 28
    std::uint64_t    unk30;      // 30
    PackageLocation* packLoc;    // 38
    std::uint64_t    unk40;      // 40
    std::uint64_t    unk48;      // 48
    std::uint64_t    unk50;      // 50
    std::uint64_t    unk58;      // 58
    std::uint64_t    unk60;      // 60
    std::uint64_t    unk68;      // 68
    std::uint64_t    unk70;      // 70
    std::uint64_t    unk78;      // 78
    std::uint64_t    unk80;      // 80
    std::uint64_t    unk88;      // 88
    std::uint64_t    unk90;      // 90
    TESIdleForm*     onEndIdle;  // 98
};
static_assert(offsetof(TESPackage, packLoc) == 0x38, "TESPackage::packLoc offset");
static_assert(offsetof(TESPackage, onEndIdle) == 0x98, "TESPackage::onEndIdle offset");

// Tells that an actor has started or ended a package.
struct TESPackageEvent
{
    enum class PackageEventType : std::uint32_t
    {
        kStart = 0,
        kEnd = 1
    };

    TESPackageEvent(const NiPointer<TESObjectREFR>& a_actor, std::uint32_t a_packageID, PackageEventType a_type) :
        actor(a_actor), packageID(a_packageID), type(a_type)
    {}

    NiPointer<TESObjectREFR> actor;      // 00
    std::uint32_t            packageID;  // 08
    PackageEventType         type;       // 0C
};
static_assert(sizeof(TESPackageEvent) == 0x10, "TESPackageEvent size");

template <class Event>
class BSTEventSink;

template <class Event>
class BSTEventSource
{
public:
    void SendEvent(const Event* a_event);  // callee at 0x71e7c0 for TESPackageEvent

    BSTArray<BSTEventSink<Event>*> sinks;               // 00
    BSTArray<BSTEventSink<Event>*> pendingRegisters;    // 18
    BSTArray<BSTEventSink<Event>*> pendingUnregisters;  // 30
    BSSpinLock                     lock;                // 48
    bool                           notifying;           // 50
};

class ScriptEventSourceHolder
{
public:
    // Tells every listener that an actor has started or ended a package.
    void SendPackage(std::uint32_t a_packageID, const NiPointer<TESObjectREFR>& a_actor, TESPackageEvent::PackageEventType a_type)
    {
        const TESPackageEvent event(a_actor, a_packageID, a_type);
        packageSource.SendEvent(&event);
    }

    BSTEventSource<BGSEventProcessedEvent>          eventProcessedSource;  // 000
    BSTEventSource<TESActivateEvent>                activateSource;  // 058
    BSTEventSource<TESActiveEffectApplyRemoveEvent> activeEffectApplyRemoveSource;  // 0B0
    BSTEventSource<TESActorLocationChangeEvent>     actorLocationChangeSource;  // 108
    BSTEventSource<TESBookReadEvent>                bookReadSource;  // 160
    BSTEventSource<TESCellAttachDetachEvent>        cellAttachDetachSource;  // 1B8
    BSTEventSource<TESCellFullyLoadedEvent>         cellFullyLoadedSource;  // 210
    BSTEventSource<TESCellReadyToApplyDecalsEvent>  cellReadyToApplyDecalsSource;  // 268
    BSTEventSource<TESCombatEvent>                  combatSource;  // 2C0
    BSTEventSource<TESContainerChangedEvent>        containerChangedSource;  // 318
    BSTEventSource<TESDeathEvent>                   deathSource;  // 370
    BSTEventSource<TESDestructionStageChangedEvent> destructionStageChangedSource;  // 3C8
    BSTEventSource<TESEnterBleedoutEvent>           enterBleedoutSource;  // 420
    BSTEventSource<TESEquipEvent>                   equipSource;  // 478
    BSTEventSource<TESFormDeleteEvent>              formDeleteSource;  // 4D0
    BSTEventSource<TESFurnitureEvent>               furnitureSource;  // 528
    BSTEventSource<TESGrabReleaseEvent>             grabReleaseSource;  // 580
    BSTEventSource<TESHitEvent>                     hitSource;  // 5D8
    BSTEventSource<TESInitScriptEvent>              initScriptSource;  // 630
    BSTEventSource<TESLoadGameEvent>                loadGameSource;  // 688
    BSTEventSource<TESLockChangedEvent>             lockChangedSource;  // 6E0
    BSTEventSource<TESMagicEffectApplyEvent>        magicEffectApplySource;  // 738
    BSTEventSource<TESMagicWardHitEvent>            magicWardHitSource;  // 790
    BSTEventSource<TESMoveAttachDetachEvent>        moveAttachDetachSource;  // 7E8
    BSTEventSource<TESObjectLoadedEvent>            objectLoadedSource;  // 840
    BSTEventSource<TESObjectREFRTranslationEvent>   objectREFRTranslationSource;  // 898
    BSTEventSource<TESOpenCloseEvent>               openCloseSource;  // 8F0
    BSTEventSource<TESPackageEvent> packageSource;  // 948
};
static_assert(offsetof(ScriptEventSourceHolder, packageSource) == 0x948, "ScriptEventSourceHolder::packageSource offset");

ScriptEventSourceHolder* GetScriptEventSourceHolder();  // callee at 0x1da8f0

// What is kept only for actors close to the player.
struct HighProcessData
{
    std::uint64_t unk000;  // 000
    std::uint64_t unk008;  // 008
    std::uint64_t unk010;  // 010
    std::uint32_t unk018;  // 018
    float         healthRegenDelay;  // 01C
    float         staminaRegenDelay;  // 020
    float         magickaRegenDelay;  // 024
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
    float         headTrackTargetTimer;  // 160
    std::uint32_t unk164;  // 164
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
    std::uint32_t unk1E0;  // 1E0
    float         cachedActorHeight;  // 1E4
    std::uint64_t unk1E8;  // 1E8
    std::uint64_t unk1F0;  // 1F0
    std::uint32_t unk1F8;  // 1F8
    std::int32_t  bumpedState;  // 1FC
    float         takeBackTimer;  // 200
    std::uint32_t unk204;  // 204
    std::uint64_t unk208;  // 208
    std::uint64_t unk210;  // 210
    std::uint64_t unk218;  // 218
    std::uint64_t unk220;  // 220
    std::uint64_t unk228;  // 228
    std::uint64_t unk230;  // 230
    std::uint64_t unk238;  // 238
    std::uint64_t unk240;  // 240
    std::uint64_t unk248;  // 248
    std::uint64_t unk250;  // 250
    std::uint64_t unk258;  // 258
    std::uint64_t unk260;  // 260
    std::uint64_t unk268;  // 268
    std::uint64_t unk270;  // 270
    std::uint64_t unk278;  // 278
    std::uint64_t unk280;  // 280
    std::uint64_t unk288;  // 288
    std::uint64_t unk290;  // 290
    std::uint32_t unk298;  // 298
    float         clearTalkToListTimer;  // 29C
    float         maxAlpha;  // 2A0
    std::uint32_t unk2A4;  // 2A4
    std::uint64_t unk2A8;  // 2A8
    float         checkToTalkTimer;  // 2B0
    std::uint32_t unk2B4;  // 2B4
    std::uint64_t unk2B8;  // 2B8
    std::uint64_t unk2C0;  // 2C0
    std::uint64_t unk2C8;  // 2C8
    std::uint64_t unk2D0;  // 2D0
    std::int16_t  animAction;  // 2D8
    std::uint16_t unk2DA;  // 2DA
    std::uint32_t unk2DC;  // 2DC
    std::uint64_t unk2E0;  // 2E0
    std::uint64_t unk2E8;  // 2E8
    std::uint64_t unk2F0;  // 2F0
    float         soundDelay;  // 2F8
    std::uint32_t unk2FC;  // 2FC
    std::uint64_t unk300;  // 300
    std::uint64_t unk308;  // 308
    std::uint32_t unk310;  // 310
    float         greetingTimer;  // 314
    float         exclusiveTimer;  // 318
    std::uint32_t unk31C;  // 31C
    float         detectGreetTimer;  // 320
    float         breathTimer;  // 324
    float         voiceTimer;  // 328
    float         dyingTimer;  // 32C
    std::uint64_t unk330;  // 330
    std::uint64_t unk338;  // 338
    float         awarePlayerTimer;  // 340
    std::uint32_t unk344;  // 344
    std::uint64_t unk348;  // 348
    std::uint64_t unk350;  // 350
    TESPackage*   commandPackage;  // 358
};
static_assert(offsetof(HighProcessData, commandPackage) == 0x358, "HighProcessData::commandPackage offset");

// Runs the behaviour of an actor.
class AIProcess
{
public:
    void PackageDone(Actor* a_actor, TESPackage* a_package);  // compared: 0x6fd710

    bool SetupSpecialIdle(Actor* a_actor, std::uint32_t a_action, TESIdleForm* a_idle, bool a_checkConditions, bool a_skipStop, TESObjectREFR* a_target);  // callee at 0x6f0a20
    void Function727060(bool a_set);  // callee at 0x727060
    bool ProcessGreet(Actor* a_actor, TESTopic* a_topic, TESTopicInfo* a_topicInfo, bool a_forceSubtitle, bool a_stop, bool a_queue, bool a_sayCallback);  // callee at 0x6e9d90
    bool ProcessGreet(Actor* a_actor, std::uint32_t a_type, std::uint32_t a_subtype, TESObjectREFR* a_target, BGSDialogueBranch* a_branch, bool a_forceSubtitle, bool a_stop, bool a_queue, bool a_sayCallback);  // callee at 0x6f45c0

    // The package of the last order, if any.
    TESPackage* GetCommandPackage() const { return high ? high->commandPackage : nullptr; }

    // Remembers the package of an order.
    void SetCommandPackage(TESPackage* a_package)
    {
        if (high) {
            high->commandPackage = a_package;
        }
    }

    MiddleLowProcessData*  middleLow;   // 00
    MiddleHighProcessData* middleHigh;  // 08
    HighProcessData*       high;        // 10
};
static_assert(offsetof(AIProcess, high) == 0x10, "AIProcess::high offset");
