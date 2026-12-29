// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed).
// Code origin: adapted from the Fallout 4 decompilation cited below; layouts, offsets, slots and constants from the pinned image listing
// Adapted bodies: CombatInventoryItemTorch::CheckShouldEquip from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141040000_f_f4.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141040000_f_f4.cpp:1571
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatInventoryItemTorch: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatInventoryItem::CalculateScore, CombatInventoryItem::Clone, CombatInventoryItem::CheckBusy, CombatInventoryItem::CheckShouldEquip, CombatInventoryItem::a_controller: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared here because the shared header CombatInventoryItem.h stops at slot 0B
// AIProcess, AIProcess::GetEquippedLeftHand, Actor::currentProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); currentProcess is declared there in Actor
// CombatController_82e640, Actor_82e640: GUESS(low); views of the merged CombatController and Actor of CombatActorRef.h, which declare neither these two calls nor the process pointer
// CombatController::IsFleeing, Actor::CalculateDarkEnoughForTorch: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the callees at 0x561300 and 0x691050, the source declares them in CombatController and Actor
// CombatActorRef, CombatActorLock, CombatController, Actor: from the shared header CombatActorRef.h, labelled there
#pragma once

#include "CombatActorRef.h"
#include "CombatInventoryItem.h"

class AIProcess
{
public:
    TESForm* GetEquippedLeftHand();  // callee at 0x6eb4a0, declared only
};

class CombatController_82e640 : public CombatController
{
public:
    bool IsFleeing() const;  // callee at 0x561300, declared only
};

class Actor_82e640 : public Actor
{
public:
    bool CalculateDarkEnoughForTorch();  // callee at 0x691050, declared only

    std::uint8_t unkD0[0x28];     // D0
    AIProcess*   currentProcess;  // F8
};
static_assert(offsetof(Actor_82e640, currentProcess) == 0xF8, "Actor_82e640::currentProcess offset");

class CombatInventoryItemTorch : public CombatInventoryItem
{
public:
    virtual float                CalculateScore(CombatController* a_controller);    // 0C
    virtual CombatInventoryItem* Clone();                                           // 0D
    virtual bool                 CheckBusy(CombatController* a_controller);         // 0E
    virtual bool                 CheckShouldEquip(CombatController* a_controller);  // 0F
};
static_assert(offsetof(CombatInventoryItemTorch, item) == 0x10, "CombatInventoryItemTorch::item offset");
