// Source exposure: mixed (community declarations; CrashLogger PDB declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatInventoryItemShout: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatInventoryItem::CalculateScore, CombatInventoryItem::Clone, CombatInventoryItem::CheckBusy, a_controller: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared on CombatInventoryItemShout because the shared header CombatInventoryItem.h stops at slot 0B, as in the merged CombatInventoryItemShield_82df60.h; slot 0E checked against the CombatInventoryItemShout vftable
// Function6d9250, a_actor: GUESS(low); the merged index records 0x6d9250 as Actor::Function6d9250. It is declared free here because the shared CombatActorRef.h, which declares Actor, is included by accepted units and cannot gain a member
#pragma once

#include <cstdint>

#include "CombatActorRef.h"
#include "CombatInventoryItem.h"

std::int32_t Function6d9250(Actor* a_actor);  // compared callee: 0x6d9250

class CombatInventoryItemShout : public CombatInventoryItem
{
public:
    virtual float                CalculateScore(CombatController* a_controller);  // 0C
    virtual CombatInventoryItem* Clone();                                         // 0D
    virtual bool                 CheckBusy(CombatController* a_controller);       // 0E
};
