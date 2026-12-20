// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RemoveCastScroll, GetInventoryChanges: CRASHLOGGER_PDB(59818@2026.10.24)
// object: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor_6d5950, SpellItem_6d5950, ExtraDataList_6d5950, BGSEquipSlot_6d5950, InventoryEntryData_6d5950, InventoryChanges_6d5950, ActorEquipManager_6d5950, Function228e10, Function228e80, Function22a560, Function234120, Function6dcb00, Function38fa30, Function38fa40, g_actorEquipManager, Slot00 to Slot56: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class SpellItem_6d5950;
class ExtraDataList_6d5950;
class BGSEquipSlot_6d5950;
class Actor_6d5950;

class InventoryEntryData_6d5950
{
public:
    ExtraDataList_6d5950* Function228e10(bool a_leftHand);
    std::int32_t Function228e80();
    void Function22a560(std::int32_t a_count);

    SpellItem_6d5950* object;
};

class InventoryChanges_6d5950
{
public:
    InventoryEntryData_6d5950* Function234120(SpellItem_6d5950* a_item, bool a_arg2, bool a_arg3);
};

class ActorEquipManager_6d5950
{
public:
    bool Function6dcb00(
        Actor_6d5950* a_actor,
        SpellItem_6d5950* a_object,
        ExtraDataList_6d5950* a_extraData,
        std::uint32_t a_count,
        const BGSEquipSlot_6d5950* a_slot,
        bool a_queueEquip,
        bool a_forceEquip,
        bool a_playSounds,
        bool a_applyNow,
        const BGSEquipSlot_6d5950* a_slotToReplace);
};

BGSEquipSlot_6d5950* Function38fa30();
BGSEquipSlot_6d5950* Function38fa40();

extern ActorEquipManager_6d5950* g_actorEquipManager;

class Actor_6d5950
{
public:
    virtual void Slot00();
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
    virtual void Slot29();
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
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual std::uint32_t* Slot56(
        std::uint32_t* a_outHandle,
        SpellItem_6d5950* a_item,
        std::int32_t a_count,
        std::int32_t a_reason,
        ExtraDataList_6d5950* a_extraList,
        void* a_moveToRef,
        const void* a_dropLoc,
        const void* a_rotate);

    InventoryChanges_6d5950* GetInventoryChanges();
    void RemoveCastScroll(SpellItem_6d5950* a_spell, std::int32_t a_source);
};
