// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraDataList::GetInventoryChanges: CRASHLOGGER_PDB(59818@2026.10.24)
// extraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor_75d1d0, Actor_75d1d0::Function75d1d0, Actor_75d1d0::Function6d7070, Actor_75d1d0::Function6d7090, Actor_75d1d0::Function778cd0, Actor_75d1d0::GetEquippedSpell, Actor_75d1d0::gap00, Actor_75d1d0::gap78, Actor_75d1d0::equippedSpells, Actor_75d1d0::gap1E8, Actor_75d1d0::savedEquip, ExtraDataList_75d1d0, ExtraDataList_75d1d0::gap00, ExtraDataList_75d1d0::GetInventoryChanges, InventoryChanges_75d1d0, InventoryChanges_75d1d0::Function238290, Form_75d1d0, Form_75d1d0::Slot01 to Slot28, Form_75d1d0::Slot29, Form_75d1d0::Slot2A to Slot52, Form_75d1d0::Slot53, SavedEquip_75d1d0, SavedEquip_75d1d0::slots, SavedEquip_75d1d0::gap20, SavedEquip_75d1d0::voiceSlot, SavedEquip_75d1d0::extraSlots, EquipMgr_75d1d0, EquipMgr_75d1d0::Function6dc560, EquipMgr_75d1d0::EquipShout6dc5d0, EquipMgr_75d1d0::Function6dcda0, EquipMgr_75d1d0::UnequipShout6dce10, g_equipMgr31a42f8, subject, formPtr, slotIdx, extraPtr: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class Actor_75d1d0;

class Form_75d1d0
{
public:
    virtual ~Form_75d1d0();  // 00
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual bool Slot29();  // 29 (+0x148)
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual std::int32_t Slot53();  // 53 (+0x298)
};

class InventoryChanges_75d1d0
{
public:
    void Function238290(Actor_75d1d0* subject);  // compared callee: 0x238290
};

struct ExtraDataList_75d1d0
{
    InventoryChanges_75d1d0* GetInventoryChanges();  // compared callee: 0x164c20

    std::uint8_t gap00[8];  // 00
};

struct SavedEquip_75d1d0
{
    Form_75d1d0* slots[4];       // 00
    std::uint8_t gap20[8];    // 20
    Form_75d1d0* voiceSlot;      // 28
    void*        extraSlots[2];  // 30
};
static_assert(sizeof(SavedEquip_75d1d0) == 0x40, "SavedEquip_75d1d0 size");
static_assert(offsetof(SavedEquip_75d1d0, voiceSlot) == 0x28, "SavedEquip_75d1d0::voiceSlot offset");
static_assert(offsetof(SavedEquip_75d1d0, extraSlots) == 0x30, "SavedEquip_75d1d0::extraSlots offset");

class EquipMgr_75d1d0
{
public:
    void Function6dc560(Actor_75d1d0* subject, Form_75d1d0* formPtr, std::uint32_t slotIdx);  // compared callee: 0x6dc560
    void EquipShout6dc5d0(Actor_75d1d0* subject, Form_75d1d0* formPtr);                       // compared callee: 0x6dc5d0
    void Function6dcda0(Actor_75d1d0* subject, Form_75d1d0* formPtr, std::uint32_t slotIdx);  // compared callee: 0x6dcda0
    void UnequipShout6dce10(Actor_75d1d0* subject, Form_75d1d0* formPtr);                     // compared callee: 0x6dce10
};

extern EquipMgr_75d1d0* g_equipMgr31a42f8;  // 0x31A42F8

class Actor_75d1d0
{
public:
    Form_75d1d0* Function6d7070();                                         // compared callee: 0x6d7070
    Form_75d1d0* Function6d7090();                                         // compared callee: 0x6d7090
    void         Function778cd0(std::uint32_t slotIdx, void* extraPtr);    // compared callee: 0x778cd0
    // Returns the equipped spell pointer for the given signed slot index.
    Form_75d1d0* GetEquippedSpell(std::int32_t slotIdx) const
    {
        return equippedSpells[slotIdx];
    }

    void         Function75d1d0();

    std::uint8_t         gap00[112];        // 000
    ExtraDataList_75d1d0 extraList;          // 070
    std::uint8_t         gap78[336];       // 078
    Form_75d1d0*         equippedSpells[4];  // 1C8
    std::uint8_t         gap1E8[2552];      // 1E8
    SavedEquip_75d1d0*   savedEquip;         // BE0
};
static_assert(offsetof(Actor_75d1d0, extraList) == 0x70, "Actor_75d1d0::extraList offset");
static_assert(offsetof(Actor_75d1d0, equippedSpells) == 0x1C8, "Actor_75d1d0::equippedSpells offset");
static_assert(offsetof(Actor_75d1d0, savedEquip) == 0xBE0, "Actor_75d1d0::savedEquip offset");
