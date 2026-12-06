// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// ActorProcess, Actor, TESObjectREFR, ActorValueOwner, TESObjectWEAP: EXE_RTTI
// MiddleHighProcessData, InventoryEntryData, rightHand, object, GetActorValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorProcess::SkillSteps723210, TESObjectWEAP::Function28baf0, weaponFlags, kSkillFlag, kDefaultSkill, kStepScale, gap00, gap08, gap000, actor, weapon, skill, steps, value: GUESS(low)
// middleHigh: GUESS(low); the community header declares a member of this name and offset in AIProcess, the community name of this class
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectWEAP
{
public:
    static constexpr std::uint8_t kSkillFlag = 0x20;

    // the actor value of the weapon's skill
    std::uint32_t Function28baf0() const;

    std::uint8_t gap000[0x19E];
    // 0x19E
    std::uint8_t weaponFlags;
};

class InventoryEntryData
{
public:
    TESObjectWEAP* object;
};

class MiddleHighProcessData
{
public:
    std::uint8_t gap000[0x260];
    // 0x260
    InventoryEntryData* rightHand;
};

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();
    // slot 1
    virtual float GetActorValue(std::uint32_t value);
};

class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();

    std::uint8_t gap08[0xB0];
};

class Actor : public TESObjectREFR, public ActorValueOwner
{
};

class ActorProcess
{
public:
    static constexpr float kDefaultSkill = 100.0f;
    static constexpr float kStepScale = 0.1f;

    // One step per started tenth of the actor's skill with the right hand weapon, less one
    // when there is more than one; zero without a right hand item.
    std::int32_t SkillSteps723210(Actor* actor);

    std::uint64_t gap00;
    // 0x08
    MiddleHighProcessData* middleHigh;
};
static_assert(0x08 == offsetof(ActorProcess, middleHigh), "middle-high data at 0x08");
