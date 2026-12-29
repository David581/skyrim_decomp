// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// TESBoundObject, TESHealthForm: EXE_RTTI
// TESObjectREFR, Actor, ActorValueOwner, ActorState1, BSExtraData, ExtraHealth, ExtraDataList, FormType, ExtraDataType, ActorValue, ACTOR_LIFE_STATE, lifeState, health, extraList, formType, actorState1, GetByType, GetActorValue, ActorCharacter, kHealth, kEssentialDown: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function2ffba0, GetFormHealth, objectReference, flagsLow, flagsHigh, valueOwner, g_fullHealth1b5bf14, g_noHealth17e2820, Slot00 to Slot05, unk*: GUESS(low)
// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
#pragma once

#include <cstddef>
#include <cstdint>

enum class FormType : std::uint8_t
{
    ActorCharacter = 0x3E
};

enum class ExtraDataType : std::uint32_t
{
    kHealth = 0x25
};

enum class ActorValue : std::uint32_t
{
    kHealth = 0x18
};

enum class ACTOR_LIFE_STATE : std::uint32_t
{
    kEssentialDown = 7
};

class BSExtraData
{
public:
    void* unk00;  // 00
    void* unk08;  // 08
};

class ExtraHealth : public BSExtraData
{
public:
    float health;  // 10
};
static_assert(offsetof(ExtraHealth, health) == 0x10, "ExtraHealth::health offset");

class ExtraDataList
{
public:
    BSExtraData* GetByType(ExtraDataType a_type) const;  // callee at 0x17e840

    void* unk00;  // 00
};

class TESBoundObject
{
public:
    virtual ~TESBoundObject();  // 00
};

class TESHealthForm
{
public:
    virtual ~TESHealthForm();                     // 00
    virtual void          Slot01();               // 01
    virtual void          Slot02();               // 02
    virtual void          Slot03();               // 03
    virtual std::uint32_t GetFormHealth() const;  // 04
};

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();                          // 00
    virtual float GetActorValue(ActorValue a_value);  // 01
};

struct ActorState1
{
    std::uint32_t    flagsLow : 21;
    ACTOR_LIFE_STATE lifeState : 4;
    std::uint32_t    flagsHigh : 7;
};
static_assert(sizeof(ActorState1) == 4, "ActorState1 size");

class TESObjectREFR
{
public:
    float Function2ffba0();  // compared: 0x2ffba0

    std::uint8_t    unk00[0x1A];      // 00
    FormType        formType;         // 1A
    std::uint8_t    unk1B[0x25];      // 1B
    TESBoundObject* objectReference;  // 40
    std::uint8_t    unk48[0x28];      // 48
    ExtraDataList   extraList;        // 70
};
static_assert(offsetof(TESObjectREFR, formType) == 0x1A, "TESObjectREFR::formType offset");
static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "TESObjectREFR::objectReference offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

class Actor : public TESObjectREFR
{
public:
    std::uint8_t    unk78[0x40];   // 78
    ActorValueOwner valueOwner;    // B8
    void*           unkC0;         // C0
    ActorState1     actorState1;   // C8
};
static_assert(offsetof(Actor, valueOwner) == 0xB8, "Actor::valueOwner offset");
static_assert(offsetof(Actor, actorState1) == 0xC8, "Actor::actorState1 offset");

extern const float g_fullHealth1b5bf14;
extern const float g_noHealth17e2820;
