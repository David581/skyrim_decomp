// Source exposure: mixed (community declarations; the Fallout 4 sibling decompilation; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e90000_3_f4.cpp:842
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
// BSPointerHandle, NiPointer, BSPointerHandleManagerInterface, BSHandleRefObject: from skyrim/ai/BSPointerHandleManagerInterface.h, labelled there
// g_graphVariable1924568, g_graphVariable1924580: GUESS(low)
// BSFixedString, BSFixedStringCS: from the included headers, labelled there
// RefrInteraction::Slot01 to RefrInteraction::Slot0E, MovementControllerNPC::Slot00 to MovementControllerNPC::Slot0B, TESActionData::Slot00 to TESActionData::Slot04, IAnimationGraphManagerHolder::Slot01: GUESS(low)
// TESForm::unk08, RefrInteraction::unk18, Actor::unk40: GUESS(low)
// RefrInteraction::unk0C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedStringCS_14dd760.h"
#include "../../bscore/BSTSmartPointer_73cb60.h"
#include "../../skyrim/ai/BSPointerHandleManagerInterface.h"

class Actor;

enum class SIT_SLEEP_STATE : std::uint32_t
{
    kNormal = 0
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

class TESForm
{
public:
    virtual ~TESForm();  // 00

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

class TESObjectREFR :
    public TESForm,                      // 00
    public BSHandleRefObject,            // 20
    public BSTEventSink,                 // 30
    public IAnimationGraphManagerHolder  // 38
{
};

class Actor : public TESObjectREFR
{
public:
    float GetRotationX() const;                                                  // callee at 0x692ea0
    void  SetRotationX(float a_angle);                                           // callee at 0x692eb0
    const BSTSmartPointer<MovementControllerNPC>& Function6a51b0() const;        // callee at 0x6a51b0
    void Function6d25c0();                                                       // callee at 0x6d25c0

    std::uint8_t unk40[0xB8];      // 40
    AIProcess*   currentProcess;   // F8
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

    ChannelArray CopyOnMountChannelA;  // 20
};
static_assert(offsetof(MountInteraction, CopyOnMountChannelA) == 0x20, "MountInteraction::CopyOnMountChannelA offset");
