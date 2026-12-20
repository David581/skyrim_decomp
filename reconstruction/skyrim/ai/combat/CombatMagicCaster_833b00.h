// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatMagicCaster, CombatMagicCaster::CheckTargetValid, CombatMagicCaster::inventoryItem, CombatInventoryItemMagic: CRASHLOGGER_PDB(59818@2026.10.24); the PDB names both 0x833b00 and 0x833780 CheckTargetValid, and the offset follows reconstruction/generated/crashlogger_pdb/types/CombatMagicCaster.h. The PDB types inventoryItem as NiPointer<CombatInventoryItemMagic>, read here as a plain pointer because the compared code takes no reference
// CombatObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the reference-counted base the PDB layout starts with
// CombatMagicCaster::Slot00..Slot09, CombatMagicCaster::GetCastTarget, CombatObject::refCount, CombatObject::unk0C, a_controller, a_item: STANDIN GUESS(low); GetCastTarget is the slot 0x0A call, which fills a CombatActorRef
// a_target: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatActorRef, CombatActorLock, CombatController, Actor: from the shared header CombatActorRef.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "CombatActorRef.h"

class CombatInventoryItemMagic;

class CombatObject
{
public:
    virtual void Slot00();  // 00

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

class CombatMagicCaster : public CombatObject
{
public:
    virtual void           Slot01();                                       // 01
    virtual void           Slot02();                                       // 02
    virtual void           Slot03();                                       // 03
    virtual void           Slot04();                                       // 04
    virtual void           Slot05();                                       // 05
    virtual void           Slot06();                                       // 06
    virtual void           Slot07();                                       // 07
    virtual void           Slot08();                                       // 08
    virtual void           Slot09();                                       // 09
    virtual CombatActorRef GetCastTarget(CombatController* a_controller);  // 0A

    bool        CheckTargetValid(CombatController* a_controller);
    static bool CheckTargetValid(CombatController* a_controller, Actor* a_target, CombatInventoryItemMagic* a_item);  // compared callee: 0x833780

    CombatInventoryItemMagic* inventoryItem;  // 10
};
static_assert(offsetof(CombatMagicCaster, inventoryItem) == 0x10, "CombatMagicCaster::inventoryItem offset");
