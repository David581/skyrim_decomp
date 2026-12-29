// Source exposure: mixed (the image's run-time type information; community declarations; the pinned image listing; through HandleManager18ff80_442be0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatTargetSelectorFixed, CombatTargetSelector, CombatObject: EXE_RTTI
// CombatGroup, CombatController, CombatController::combatGroup: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the compared code uses is declared
// CombatObject::refCount, CombatObject::unk0C, CombatObject::Slot01, CombatObject::Slot02, CombatObject::Slot03, CombatObject::Slot04, CombatTargetSelector::Update, CombatTargetSelector::kTargetInvalid, CombatTargetSelector::owner, CombatTargetSelector::target, CombatTargetSelector::unk1C, CombatTargetSelector::flags, CombatTargetSelectorFixed::Update, CombatGroup::IsUsableTarget, CombatController::GetGroup: GUESS(low)
#pragma once

#include "../../../skyrim_shared/saveload/HandleManager18ff80_442be0.h"

#include <cstddef>
#include <cstdint>

class CombatGroup
{
public:
    bool IsUsableTarget(Actor* a_target);  // callee at 0x81cce0
};

class CombatController
{
public:
    CombatGroup* GetGroup() const { return combatGroup; }

    CombatGroup* combatGroup;  // 00
};

class CombatObject
{
public:
    virtual ~CombatObject();  // 00
    virtual void Slot01();    // 01
    virtual void Slot02();    // 02
    virtual void Slot03();    // 03
    virtual void Slot04();    // 04

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

class CombatTargetSelector : public CombatObject
{
public:
    static constexpr std::uint32_t kTargetInvalid = 1u << 1;

    ~CombatTargetSelector() override;
    virtual void Update() = 0;  // 05

    CombatController*      owner;   // 10
    BSPointerHandle<Actor> target;  // 18
    std::uint32_t          unk1C;   // 1C
    std::uint32_t          flags;   // 20
};
static_assert(offsetof(CombatTargetSelector, target) == 0x18, "CombatTargetSelector::target offset");
static_assert(offsetof(CombatTargetSelector, flags) == 0x20, "CombatTargetSelector::flags offset");
static_assert(sizeof(CombatTargetSelector) == 0x28, "CombatTargetSelector size");

// Keeps the one target it was given.
class CombatTargetSelectorFixed : public CombatTargetSelector
{
public:
    ~CombatTargetSelectorFixed() override;
    void Update() override;  // compared: 0x862ad0, slot 5
};
