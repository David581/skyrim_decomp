// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation and checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410a0000_3_o2.cpp:392
// CombatTargetSelectorFixed, CombatTargetSelector: EXE_RTTI
// CombatTargetSelector::controller, CombatTargetSelector::targetHandle, CombatTargetSelector::priority, CombatTargetSelector::flags, CombatController::AddTargetSelector: GUESS(low); the roles read from the listing
// Actor::CreateRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatController, Actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorHandle: GUESS(low)
// NiRefObject: from gamebryo/nimain/NiObject.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141030000_1_f2.cpp:41
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410a0000_4_f4.cpp:62
// Resembles the last 2 sibling sources above, for ActorHandle::operator=, CombatTargetSelector::CombatTargetSelector (found by the author's similarity scan after drafting; the bodies were not opened while drafting; nothing was adapted from them)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../gamebryo/nimain/NiObject.h"

class CombatTargetSelector;

struct ActorHandle
{
    ActorHandle() : value(0) {}
    ActorHandle(const ActorHandle& a_rhs) : value(a_rhs.value) {}
    ActorHandle& operator=(const ActorHandle& a_rhs)
    {
        value = a_rhs.value;
        return *this;
    }

    std::uint32_t value;  // 00
};

class Actor
{
public:
    ActorHandle CreateRefHandle();  // callee at 0x687400, declared only
};

class CombatController
{
public:
    void AddTargetSelector(CombatTargetSelector* a_selector);  // callee at 0x561900, declared only
};

class CombatTargetSelector : public NiRefObject
{
public:
    CombatTargetSelector(CombatController* a_controller, std::uint32_t a_priority) :
        controller(a_controller), priority(a_priority), flags(1)
    {
        controller->AddTargetSelector(this);
    }

    ~CombatTargetSelector() override;

    CombatController* controller;    // 10
    ActorHandle       targetHandle;  // 18
    std::uint32_t     priority;      // 1C
    std::uint32_t     flags;         // 20
};
static_assert(offsetof(CombatTargetSelector, targetHandle) == 0x18, "CombatTargetSelector::targetHandle offset");

class CombatTargetSelectorFixed : public CombatTargetSelector
{
public:
    CombatTargetSelectorFixed(CombatController* a_controller, Actor* a_target, std::uint32_t a_priority);  // compared: 0x862a40
    ~CombatTargetSelectorFixed() override;
};
