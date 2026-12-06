// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, MagicTarget, ActorValueOwner, ActorState, Actor, Character, TESBoundObject, TESActorBaseData, TESActorBase, ExtraDataList: EXE_RTTI
// ExtraDataList::GetLeveledNPC: CRASHLOGGER_PDB(59818@2026.10.24); prototype read from the listing
// ACTOR_LIFE_STATE, ACTOR_LIFE_STATE::kReanimate, ActorState::ActorState1, ActorState::actorState1, ActorState::actorState2, ActorState1::lifeState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::boolFlags, Actor::BOOL_FLAGS, Actor::kEssential, Actor::kProtected, TESActorBaseData::actorData, ACTOR_BASE_DATA, ACTOR_BASE_DATA::actorBaseFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ACTOR_BASE_DATA::kEssential, ACTOR_BASE_DATA::kProtected, TESObjectREFR::extraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Character::Function673f30, ExtraDataList::Function172ec0, ExtraDataList::Function172ef0, TESObjectREFR::baseObject, unk*, pad*: GUESS(low)
#pragma once

#include <cstdint>

class ExtraDataList
{
public:
    class TESActorBase* GetLeveledNPC();
    // Two extra-data answers that can mark a reference essential or protected without its base.
    bool Function172ec0();
    bool Function172ef0();

    // 00
    std::uint8_t unk00[0x18];
};

class TESBoundObject
{
public:
    virtual ~TESBoundObject();

    // 08
    std::uint8_t unk08[0x28];
};

struct ACTOR_BASE_DATA
{
    enum : std::uint32_t
    {
        kEssential = 1u << 1,
        kProtected = 1u << 11
    };

    // 00
    std::uint32_t actorBaseFlags;
};

class TESActorBaseData
{
public:
    virtual ~TESActorBaseData();

    // 08
    ACTOR_BASE_DATA actorData;
};

class TESActorBase : public TESBoundObject, public TESActorBaseData
{
};

class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();

    // 08
    std::uint8_t unk08[0x38];
    // 40
    TESBoundObject* baseObject;
    // 48
    std::uint8_t unk48[0x28];
    // 70
    ExtraDataList extraList;
    // 88
    std::uint8_t unk88[0x18];
};

class MagicTarget
{
public:
    virtual ~MagicTarget();

    // 08
    std::uint8_t unk08[0x10];
};

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();
};

enum class ACTOR_LIFE_STATE : std::uint32_t
{
    kReanimate = 4
};

class ActorState
{
public:
    struct ActorState1
    {
        std::uint32_t unk00 : 21;
        // bits 21 to 24
        ACTOR_LIFE_STATE lifeState : 4;
        std::uint32_t unk25 : 7;
    };

    virtual ~ActorState();

    // 08
    ActorState1 actorState1;
    // 0C
    std::uint32_t actorState2;
};

class Actor : public TESObjectREFR, public MagicTarget, public ActorValueOwner, public ActorState
{
public:
    enum BOOL_FLAGS : std::uint32_t
    {
        kEssential = 1u << 18,
        kProtected = 1u << 19
    };

    // D0
    std::uint8_t unkD0[0x134];
    // 204
    std::uint32_t boolFlags;
};
static_assert(0xA0 == sizeof(TESObjectREFR), "reference size in this build");
static_assert(0x208 == sizeof(Actor), "actor fields end after the flag word here");

class Character : public Actor
{
public:
    void Function673f30();
};
