// Source exposure: mixed (community declarations; the Fallout 4 sibling decompilation; CrashLogger PDB names; the executable's RTTI; the pinned image listing; names of the 2013 symbol map in included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e90000_3_f4.cpp:842
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:61 resembles CountedReference73d430::DecRefCount (found by the origin check after the draft; nothing was adapted from it; CC0-1.0)
// MountInteraction, RefrInteraction, Actor, TESObjectREFR, TESForm, BSTEventSink, IAnimationGraphManagerHolder: EXE_RTTI
// MountInteraction::EndInteractionImpl: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// RefrInteraction::GetTargetAsActor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_actionData: GUESS(low)
// BSAnimationGraphManager, BSAnimationGraphChannel, MovementControllerNPC, TESActionData, AIProcess, SIT_SLEEP_STATE: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESActionData::Process, IAnimationGraphManagerHolder::GetAnimationGraphManagerImpl, IAnimationGraphManagerHolder::SetGraphVariableBool, Actor::currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IAnimationGraphManagerHolder::SetGraphVariable: CRASHLOGGER_PDB(59818@2026.10.24)
// BSAnimationGraphManager::RemoveDependentManager: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as the merged unit skyrim_shared/refs/MountInteraction_73d090.h declares it
// Actor::SetRotationX: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::GetRotationX: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); listed there and in merged units as a member of Character
// RefrInteraction::rider, RefrInteraction::mountHandle, a_instant, a_name, a_value, a_state, a_furniture, a_marker, a_manager, a_channels: GUESS(low)
// MountInteraction::CopyOnMountChannelA: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_actor, a_angle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::Function6a51b0, Actor::Function6d25c0, AIProcess::Function7246a0, AIProcess::Function701cf0, MovementControllerNPC::Slot0C: GUESS(low); named by address or slot, purpose unknown
// CountedReference73d430: GUESS(low); a stand-in between BSHandleRefObject and the reference
// CountedReference73d430::DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared there in BSHandleRefObject
// BSPointerHandle, NiPointer, BSPointerHandleManagerInterface, BSHandleRefObject: from skyrim/ai/BSPointerHandleManagerInterface.h, labelled there
// g_graphVariable1924568, g_graphVariable1924580: GUESS(low)
// BSFixedString, BSFixedStringCS: from the included headers, labelled there
// RefrInteraction::Slot01 to RefrInteraction::Slot0E, MovementControllerNPC::Slot00 to MovementControllerNPC::Slot0B, TESActionData::Slot00 to TESActionData::Slot04, IAnimationGraphManagerHolder::Slot01: GUESS(low)
// TESForm::unk08, RefrInteraction::unk18, TESObjectREFR::unk40, Actor::unk90, Actor::unkC8, Actor::unkC8_18, Actor::unkCC, Actor::unkD0, ExtraDataList::unk00: GUESS(low)
// ExtraDataList, NiAVObject, TESObjectREFR::Get3D1, TESObjectREFR::extraList, NiAVObject::SetCollisionLayerAndGroup, Actor::GetCollisionFilterInfo, Actor::GetSitSleepState, Actor::sitSleepState, SIT_SLEEP_STATE::kNormal, SIT_SLEEP_STATE::kWantToStand, a_firstPerson, a_collisionLayer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ExtraDataList::SetInteractionData: CRASHLOGGER_PDB(59818@2026.10.24)
// MountInteraction::Slot0C, TESObjectREFR::Function6ab8e0, FilterInfo690be0, layer, group, a_group, a_interaction, TESForm::Slot01 to TESForm::Slot3A, TESObjectREFR::Slot3B to TESObjectREFR::Slot6E: GUESS(low)
// RefrInteraction::unk0C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSFixedStringCS_14dd760.h"
#include "../../bscore/BSTSmartPointer_73cb60.h"
#include "../../skyrim/ai/BSPointerHandleManagerInterface.h"

class Actor;

enum class SIT_SLEEP_STATE : std::uint32_t
{
    kNormal = 0,
    kWantToStand = 4
};

class AIProcess
{
public:
    void Function7246a0(Actor* a_actor, SIT_SLEEP_STATE a_state, const BSPointerHandle<class TESObjectREFR>& a_furniture, std::uint32_t a_marker);  // callee at 0x7246a0
    void Function701cf0(Actor* a_actor);  // callee at 0x701cf0
};

class BSAnimationGraphChannel : public BSIntrusiveRefCounted
{
public:
    virtual ~BSAnimationGraphChannel();  // 00
};

using ChannelArray = BSTArray<BSTSmartPointer<BSAnimationGraphChannel>, BSTArrayHeapAllocator>;

class BSAnimationGraphManager : public BSIntrusiveRefCounted
{
public:
    virtual ~BSAnimationGraphManager();  // 00

    bool RemoveDependentManager(const BSTSmartPointer<BSAnimationGraphManager>& a_manager, const ChannelArray& a_channels);  // callee at 0xbc0fc0
};

class MovementControllerNPC
{
public:
    virtual void Slot00();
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
    virtual void Slot0C();  // 0C
};

class NiAVObject
{
public:
    void SetCollisionLayerAndGroup(std::uint32_t a_collisionLayer, std::uint32_t a_group);  // callee at 0x10532a0
};

// The extra data of a reference. Partial view.
class ExtraDataList
{
public:
    void SetInteractionData(const BSTSmartPointer<class RefrInteraction>& a_interaction);  // callee at 0x1739a0

    std::uint8_t unk00[0x20];  // 00
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

// The collision filter word of an actor: the layer in the low half, the group of the actor in the high one.
struct FilterInfo690be0
{
    std::uint16_t layer;  // 00
    std::uint16_t group;  // 02
};

class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void Slot3A();  // 3A

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
};

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();                                                        // 00
    virtual void Slot01();                                                                          // 01
    virtual bool GetAnimationGraphManagerImpl(BSTSmartPointer<BSAnimationGraphManager>& a_out);     // 02

    bool SetGraphVariableBool(const BSFixedStringCS& a_name, bool a_value);          // callee at 0x553560
    bool SetGraphVariable(const BSFixedStringCS& a_name, std::int32_t a_value);      // callee at 0x553580
};

// The counted part of a reference.
class CountedReference73d430 : public BSHandleRefObject
{
public:
    // Hides the base's form, which counts down in one step: 0x73d430 adds -1 and takes one off the old count.
    void DecRefCount()
    {
        // atomic: the count is shared across threads
        if (((_InterlockedExchangeAdd(&refCount, -1) - 1) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }
};

class TESObjectREFR :
    public TESForm,                      // 00
    public CountedReference73d430,       // 20
    public BSTEventSink,                 // 30
    public IAnimationGraphManagerHolder  // 38
{
public:
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual NiAVObject* Get3D1(bool a_firstPerson) const;  // 6F

    bool Function6ab8e0() const;  // callee at 0x6ab8e0

    std::uint8_t  unk40[0x30];  // 40
    ExtraDataList extraList;    // 70
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

class Actor : public TESObjectREFR
{
public:
    float GetRotationX() const;                                                  // callee at 0x692ea0
    void  SetRotationX(float a_angle);                                           // callee at 0x692eb0
    const BSTSmartPointer<MovementControllerNPC>& Function6a51b0() const;        // callee at 0x6a51b0
    void Function6d25c0();                                                       // callee at 0x6d25c0

    FilterInfo690be0 GetCollisionFilterInfo();                                   // callee at 0x690be0

    SIT_SLEEP_STATE GetSitSleepState() const { return static_cast<SIT_SLEEP_STATE>(sitSleepState); }

    std::uint64_t unk90[7];         // 90
    std::uint32_t unkC8 : 14;         // C8:00
    std::uint32_t sitSleepState : 4;  // C8:14
    std::uint32_t unkC8_18 : 14;      // C8:18
    std::uint32_t unkCC;            // CC
    std::uint64_t unkD0[5];         // D0
    AIProcess*    currentProcess;   // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

class TESActionData
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual bool Process();  // 05
};

// The names of the graph variables of the rider that are reset.
extern const char g_graphVariable1924568[];
extern const char g_graphVariable1924580[];

// What two references do together. For a mount the handle at 14 names the rider and the one at 10 the mount.
// Partial view: the slots after 0F are left out.
class RefrInteraction : public BSIntrusiveRefCounted
{
public:
    virtual ~RefrInteraction();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E();
    virtual bool EndInteractionImpl(TESActionData& a_actionData, bool a_instant) = 0;  // 0F

    bool GetTargetAsActor(NiPointer<Actor>& a_out) const;  // callee at 0x78c890

    std::uint32_t          unk0C;        // 0C
    BSPointerHandle<Actor> mountHandle;  // 10
    BSPointerHandle<Actor> rider;        // 14
    std::uint64_t          unk18;        // 18
};
static_assert(offsetof(RefrInteraction, rider) == 0x14, "RefrInteraction::rider offset");
static_assert(sizeof(RefrInteraction) == 0x20, "RefrInteraction size");

class MountInteraction : public RefrInteraction
{
public:
    bool EndInteractionImpl(TESActionData& a_actionData, bool a_instant) override;  // 0F; compared: 0x73cd00

    // Ties the mount to this interaction and brings the rider into step with it.
    void Slot0C() override;  // 0C; compared: 0x73d430

    ChannelArray CopyOnMountChannelA;  // 20
};
static_assert(offsetof(MountInteraction, CopyOnMountChannelA) == 0x20, "MountInteraction::CopyOnMountChannelA offset");
