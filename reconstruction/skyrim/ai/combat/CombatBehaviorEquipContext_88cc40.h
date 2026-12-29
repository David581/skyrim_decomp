// Source exposure: mixed (sibling decompilation code; CrashLogger PDB names; the pinned image listing; community declarations; through NiPointer.h and CombatBehaviorThread.h, community declarations, CrashLogger PDB names and sibling decompilation code).
// Code origin: the classes are adapted from the Fallout 4 decompilation, with the layout and callees of the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141100000_5_o2.cpp:1553
// CombatBehaviorEquipContext, CombatBehaviorEquipContext::CombatBehaviorEquipContext, CombatEquipment::GetItem: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatBehaviorEquipContext::slot, CombatBehaviorEquipContext::item, CombatBehaviorEquipContext::equipped: GUESS(low); uiSlot, spItem and bEquipped in the Fallout 4 decompilation
// CombatController::inventory, CombatBehaviorController::combatController: COMMUNITY(powerof3/CommonLibSSE@654e55f7979c1733033d5dbef176e43827bac944, GPL-3.0)
// CombatInventoryItem, CombatEquipment, CombatInventory, CombatController, CombatBehaviorController: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); only what the compared code uses is declared
// CombatInventory::currentEquipment: GUESS(low)
// CombatInventory::unk000, CombatInventory::unk008, CombatInventory::unk010, CombatInventory::unk018, CombatInventory::unk020, CombatInventory::unk028, CombatInventory::unk030, CombatInventory::unk038, CombatInventory::unk040, CombatInventory::unk048, CombatInventory::unk050, CombatInventory::unk058, CombatInventory::unk060, CombatInventory::unk068, CombatInventory::unk070, CombatInventory::unk078, CombatInventory::unk080, CombatInventory::unk088, CombatInventory::unk090, CombatInventory::unk098, CombatInventory::unk0A0, CombatInventory::unk0A8, CombatInventory::unk0B0, CombatInventory::unk0B8, CombatInventory::unk0C0, CombatInventory::unk0C8, CombatInventory::unk0D0, CombatInventory::unk0D8, CombatInventory::unk0E0, CombatInventory::unk0E8, CombatInventory::unk0F0, CombatInventory::unk0F8, CombatInventory::unk100, CombatInventory::unk108, CombatInventory::unk110, CombatInventory::unk118, CombatInventory::unk120, CombatInventory::unk128, CombatInventory::unk130, CombatInventory::unk138, CombatInventory::unk140: GUESS(low); not used here, the types are guesses
// CombatController::combatGroup, CombatController::state: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatBehaviorController::unk00, CombatBehaviorController::unk08, CombatBehaviorController::unk10, CombatBehaviorController::unk18: GUESS(low); not used here, the types are guesses
// CombatGroup, CombatState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only declared
#pragma once

#include "../../../gamebryo/nimain/NiPointer.h"
#include "CombatBehaviorThread.h"

#include <cstddef>
#include <cstdint>

class CombatInventoryItem : public NiRefObject
{
};

// A set of items that are equipped together.
class CombatEquipment
{
public:
    CombatInventoryItem* GetItem(std::uint32_t a_slotMask) const;  // callee at 0x823510
};

class CombatInventory
{
public:
    std::uint64_t unk000;  // 000
    std::uint64_t unk008;  // 008
    std::uint64_t unk010;  // 010
    std::uint64_t unk018;  // 018
    std::uint64_t unk020;  // 020
    std::uint64_t unk028;  // 028
    std::uint64_t unk030;  // 030
    std::uint64_t unk038;  // 038
    std::uint64_t unk040;  // 040
    std::uint64_t unk048;  // 048
    std::uint64_t unk050;  // 050
    std::uint64_t unk058;  // 058
    std::uint64_t unk060;  // 060
    std::uint64_t unk068;  // 068
    std::uint64_t unk070;  // 070
    std::uint64_t unk078;  // 078
    std::uint64_t unk080;  // 080
    std::uint64_t unk088;  // 088
    std::uint64_t unk090;  // 090
    std::uint64_t unk098;  // 098
    std::uint64_t unk0A0;  // 0A0
    std::uint64_t unk0A8;  // 0A8
    std::uint64_t unk0B0;  // 0B0
    std::uint64_t unk0B8;  // 0B8
    std::uint64_t unk0C0;  // 0C0
    std::uint64_t unk0C8;  // 0C8
    std::uint64_t unk0D0;  // 0D0
    std::uint64_t unk0D8;  // 0D8
    std::uint64_t unk0E0;  // 0E0
    std::uint64_t unk0E8;  // 0E8
    std::uint64_t unk0F0;  // 0F0
    std::uint64_t unk0F8;  // 0F8
    std::uint64_t unk100;  // 100
    std::uint64_t unk108;  // 108
    std::uint64_t unk110;  // 110
    std::uint64_t unk118;  // 118
    std::uint64_t unk120;  // 120
    std::uint64_t unk128;  // 128
    std::uint64_t unk130;  // 130
    std::uint64_t unk138;  // 138
    std::uint64_t unk140;  // 140
    CombatEquipment currentEquipment;  // 148
};
static_assert(offsetof(CombatInventory, currentEquipment) == 0x148, "CombatInventory::currentEquipment offset");

class CombatGroup;

class CombatState;

class CombatController
{
public:
    CombatGroup* combatGroup;  // 00
    CombatState* state;  // 08
    CombatInventory* inventory;    // 10
};
static_assert(offsetof(CombatController, inventory) == 0x10, "CombatController::inventory offset");

class CombatBehaviorController
{
public:
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    CombatController* combatController;  // 20
};
static_assert(offsetof(CombatBehaviorController, combatController) == 0x20, "CombatBehaviorController::combatController offset");

// What the equip behaviors share: the hand slot they work on and the item it held when they started.
class CombatBehaviorEquipContext
{
public:
    explicit CombatBehaviorEquipContext(std::uint32_t a_slot);  // compared: 0x88cc40

    std::uint32_t                  slot;      // 00
    NiPointer<CombatInventoryItem> item;      // 08
    bool                           equipped;  // 10
};
static_assert(offsetof(CombatBehaviorEquipContext, item) == 0x08, "CombatBehaviorEquipContext::item offset");
static_assert(sizeof(CombatBehaviorEquipContext) == 0x18, "CombatBehaviorEquipContext size");
