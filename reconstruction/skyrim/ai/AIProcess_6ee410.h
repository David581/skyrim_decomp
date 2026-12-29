// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; 2013 linker map symbol names; the public Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; offsets, virtual slots and call arguments read from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e30000_0_f5.cpp:265
// Adapted bodies: AIProcess::ProcessAmbushWait_Low, from the unnamed counterpart in momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e30000_0_f5.cpp:265 (CC0-1.0)
// AIProcess::ProcessAmbushWait_Low, TESPackage::SetNeverRun: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AIProcess::AddToProcedureIndexRunning: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, TESForm::formFlags, TESForm::IsDeleted, TESObjectREFR, TESObjectREFR::IsDead, a_notEssential, a_actor, a_arg2, a_arg3, a_arg4, Actor, TESPackage, TESPackage::IsActorAtLocation, TESPackage::IsTargetAtLocation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorPackage, ActorPackage::package, AIProcess, AIProcess::currentPackage, AIProcess::acquireObject, AIProcess::target, ObjectstoAcquire: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess::GetRunOncePackage: SYMBOLS(tesv-2013-map)
// TESForm::SlotXX, TESObjectREFR::SlotXX, TESPackage::SlotXX, unkXX, gapXX, g_ambushLocationRadius17e2820, g_maxDistance17ed6a8, TESForm::IsDisabled, TESObjectREFR::GetDistanceBetweenSquared, a_delta, a_reference, a_neverRun, a_other, a_disabledRefs, a_ignoreWorldspace: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402e0000_7_o2.cpp:1164 resembles TESForm::IsDeleted (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140020000_8_f4.cpp:295 resembles TESForm::IsDisabled (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class Actor;

class TESForm
{
public:
    virtual ~TESForm();  // 00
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
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();

    bool IsDeleted() const { return ((formFlags >> 5) & 1) != 0; }
    bool IsDisabled() const { return ((formFlags >> 11) & 1) != 0; }

    std::uint64_t unk08;      // 08
    std::uint32_t formFlags;  // 10
    std::uint8_t  gap14[12];  // 14
};
static_assert(offsetof(TESForm, formFlags) == 0x10, "TESForm::formFlags offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot5A();
    virtual void Slot5B();
    virtual void Slot5C();
    virtual void Slot5D();
    virtual void Slot5E();
    virtual void Slot5F();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot6A();
    virtual void Slot6B();
    virtual void Slot6C();
    virtual void Slot6D();
    virtual void Slot6E();
    virtual void Slot6F();
    virtual void Slot70();
    virtual void Slot71();
    virtual void Slot72();
    virtual void Slot73();
    virtual void Slot74();
    virtual void Slot75();
    virtual void Slot76();
    virtual void Slot77();
    virtual void Slot78();
    virtual void Slot79();
    virtual void Slot7A();
    virtual void Slot7B();
    virtual void Slot7C();
    virtual void Slot7D();
    virtual void Slot7E();
    virtual void Slot7F();
    virtual void Slot80();
    virtual void Slot81();
    virtual void Slot82();
    virtual void Slot83();
    virtual void Slot84();
    virtual void Slot85();
    virtual void Slot86();
    virtual void Slot87();
    virtual void Slot88();
    virtual void Slot89();
    virtual void Slot8A();
    virtual void Slot8B();
    virtual void Slot8C();
    virtual void Slot8D();
    virtual void Slot8E();
    virtual void Slot8F();
    virtual void Slot90();
    virtual void Slot91();
    virtual void Slot92();
    virtual void Slot93();
    virtual void Slot94();
    virtual void Slot95();
    virtual void Slot96();
    virtual void Slot97();
    virtual void Slot98();
    virtual bool IsDead(bool a_notEssential) const;  // 99

    float GetDistanceBetweenSquared(const TESObjectREFR* a_other, bool a_disabledRefs, bool a_ignoreWorldspace) const;  // callee at 0x2f41e0, declared only
};

class Actor : public TESObjectREFR
{
};

class TESPackage : public TESForm
{
public:
    virtual bool IsActorAtLocation(Actor* a_actor, bool a_arg2, float a_arg3, bool a_arg4);  // 3B
    virtual void Slot3C();
    virtual void Slot3D();
    virtual bool IsTargetAtLocation(Actor* a_actor, std::int32_t a_arg2);                    // 3E

    void SetNeverRun(TESObjectREFR* a_reference, bool a_neverRun);  // callee at 0x497420, declared only
};

struct ObjectstoAcquire;

// The package an actor runs and the state of that run.
struct ActorPackage
{
    std::uint64_t unk00;      // 00
    TESPackage*   package;    // 08
    std::uint8_t  gap10[32];  // 10
};
static_assert(sizeof(ActorPackage) == 0x30, "ActorPackage size");

class AIProcess
{
public:
    void ProcessAmbushWait_Low(Actor* a_actor);                                // compared: 0x6ee410
    void AddToProcedureIndexRunning(Actor* a_actor, std::int32_t a_delta);  // callee at 0x6e9b70, declared only

    TESPackage* GetRunOncePackage() const;  // callee at 0x721f50, declared only

    std::uint8_t                   gap00[24];       // 000
    ActorPackage                   currentPackage;  // 018
    std::uint8_t                   gap48[56];       // 048
    ObjectstoAcquire*              acquireObject;   // 080
    std::uint8_t                   gap88[140];      // 088
    BSPointerHandle<TESObjectREFR> target;          // 114
};
static_assert(offsetof(AIProcess, acquireObject) == 0x80, "AIProcess::acquireObject offset");
static_assert(offsetof(AIProcess, target) == 0x114, "AIProcess::target offset");

extern const float g_ambushLocationRadius17e2820;
extern const float g_maxDistance17ed6a8;
