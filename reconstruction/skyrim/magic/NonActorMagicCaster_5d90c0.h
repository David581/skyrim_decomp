// Source exposure: mixed (community declarations; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NonActorMagicCaster, ExtraMagicCaster, BSExtraData, TESObjectREFR: EXE_RTTI
// NonActorMagicCaster::LoadGame, NonActorMagicCaster::unk58, NonActorMagicCaster::blameActor, BSExtraData::GetType, BSExtraData::IsNotEqual, BSExtraData::next, NonActorMagicCaster::unk64, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicItem, MagicSystem, MagicSystem::CastingType, MagicSystem::Delivery: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what this unit uses
// MagicItem::GetCastingType, MagicItem::GetDelivery, kConcentration, kAimed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicItem::Slot01 to MagicItem::Slot56, CasterRegistry5d9820, CasterRegistry5d9820::GetSingleton, CasterRegistry5d9820::Add, CasterRegistry5d9820::singleton, GetActorHandle, a_source: GUESS(low)
// MagicCaster, Actor, TESForm, BGSLoadGameBuffer, LoadFormID, ActorHandle, CreateRefHandle, kNullHandle: declared in the included MagicCaster_5cd200.h and CommandEffect_5c4b10.h, labelled there
// Adapted bodies: none
#pragma once

#include "CommandEffect_5c4b10.h"
#include "MagicCaster_5cd200.h"

namespace MagicSystem
{
    enum class CastingType : std::uint32_t
    {
        kConcentration = 2
    };

    enum class Delivery : std::uint32_t
    {
        kAimed = 2
    };
}

// The slots of a magic item up to the two queries used here.
class MagicItem
{
public:
    virtual ~MagicItem();  // 00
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
    virtual MagicSystem::CastingType GetCastingType() const;  // 55
    virtual void Slot56();  // 56
    virtual MagicSystem::Delivery GetDelivery() const;  // 57
};

class TESObjectREFR : public TESForm
{
};

// Tracks the references that cast without an actor.
class CasterRegistry5d9820
{
public:
    static CasterRegistry5d9820* GetSingleton() { return singleton; }

    void Add(TESObjectREFR* a_source);  // callee at 0x5d92b0

    static CasterRegistry5d9820* singleton;  // external: 0x3211910
};

// The handle of an actor; an actor nothing holds a reference to has none.
inline std::uint32_t GetActorHandle(Actor* a_actor)
{
    if (a_actor && (a_actor->refCountAndFlags & 0x3FF) == 0) {
        return kNullHandle;
    }
    ActorHandle handle;
    CreateRefHandle(&handle, a_actor);
    return handle.nativeHandle;
}

class BSExtraData
{
public:
    virtual ~BSExtraData();             // 00
    virtual std::uint32_t GetType() const;  // 01
    virtual bool IsNotEqual(const BSExtraData* a_rhs) const;  // 02

    BSExtraData* next;  // 08
};

class ExtraMagicCaster : public BSExtraData, public MagicCaster
{
};
static_assert(sizeof(ExtraMagicCaster) == 0x58, "ExtraMagicCaster size");

class NonActorMagicCaster : public ExtraMagicCaster
{
public:
    void LoadGame(BGSLoadGameBuffer* a_buf) override;  // 19, compared: 0x5d90c0

    TESObjectREFR* unk58;       // 58
    std::uint32_t  blameActor;  // 60
    std::uint32_t  unk64;       // 64
};
static_assert(sizeof(NonActorMagicCaster) == 0x68, "NonActorMagicCaster size");
