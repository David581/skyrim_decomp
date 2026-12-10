// Source exposure: mixed (community headers; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// PlayerCharacter, TESForm, BGSEquipType, BGSEquipSlot: EXE_RTTI
// BGSDefaultObjectManager::GetLeftHandEquip, BGSDefaultObjectManager::GetRightHandEquip: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSDefaultObjectManager, kUseAllParents, flags, equipSlot: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter::RememberHandItem778cd0, FindEquipType1d7310, BGSEquipType::GetSlot04, BGSEquipType::Unk01, BGSEquipType::Unk02, BGSEquipType::Unk03, BGSEquipSlot::SharesSlot38f910, BGSEquipSlot::unk00, lastHandItems, unk000, unk3C, hand, heldForm, form, other, slot, equipType: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm;

class BGSEquipSlot
{
public:
    enum Flag : std::uint32_t
    {
        kUseAllParents = 1 << 0
    };

    // True when this slot is, or overlaps, the other slot.
    bool SharesSlot38f910(const BGSEquipSlot* other) const;

    // 00
    std::uint8_t  unk00[0x38];
    // 38
    std::uint32_t flags;
    // 3C
    std::uint32_t unk3C;
};
static_assert(offsetof(BGSEquipSlot, flags) == 0x38, "slot flag word");

class BGSEquipType
{
public:
    virtual ~BGSEquipType();                    // 00
    virtual void          Unk01();              // 01
    virtual void          Unk02();              // 02
    virtual void          Unk03();              // 03
    virtual BGSEquipSlot* GetSlot04() const;    // 04

    // 08
    BGSEquipSlot* equipSlot;
};

class BGSDefaultObjectManager
{
public:
    static BGSEquipSlot* GetLeftHandEquip();
    static BGSEquipSlot* GetRightHandEquip();
};

// The equip type component of a form; null when the form has none.
BGSEquipType* FindEquipType1d7310(TESForm* heldForm);

class PlayerCharacter
{
public:
    // Remembers the item for the given hand unless it takes both hands.
    void RememberHandItem778cd0(std::int32_t hand, TESForm* heldForm);  // compared: 0x778cd0

    // 000
    std::uint8_t unk000[0xA08];
    // A08
    TESForm*     lastHandItems[0x2];
};
static_assert(offsetof(PlayerCharacter, lastHandItems) == 0xA08, "the remembered hand items");
