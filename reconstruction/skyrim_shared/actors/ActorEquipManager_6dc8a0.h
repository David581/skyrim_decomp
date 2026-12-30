// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; the pinned image listing; names of the 2013 symbol map and sibling sources in included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorEquipManager::UpdateEquippedMagic: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger places it on PlayerCharacter, but the object it runs on is the one it passes to the equip-spell callee at 0x6dcd30, which CrashLogger places on ActorEquipManager
// ActorEquipManager, ActorEquipManager::EquipSpell: CRASHLOGGER_PDB(59818@2026.10.24) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the callee at 0x6dcd30 and its parameters as CommonLibSSE-NG declares them (RE/A/ActorEquipManager.h); the merged unit skyrim_shared/actors/Owner6dcd30.h calls the owner Owner6dcd30 and the function Function6dcd30 with a non-const slot
// ActorEquipManager::EquipObject, a_actor, a_object, a_extraData, a_count, a_slot, a_queueEquip, a_forceEquip, a_playSounds, a_applyNow, ExtraDataList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess::EquippedObject, AIProcess::EquippedObject::object, ::slot, FormType::Light, FormType::Weapon: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::Function1d7470, AIProcess::Function6eb000, InventoryChanges::Function234120, ActorEquipManager::Function6dc610, DisplacedObject and its members, a_equipped, a_item, a_unused, a_refFormID, a_weapon, a_displaced: GUESS(low)
// BSTArray, BSScrapArray: from bscore/BSTArray_301750.h, labelled there
// a_subject, changes, visitor, leftHand, rightHand: GUESS(low)
// UnequipAllVisitor, InventoryChanges::IItemChangeVisitor: EXE_RTTI; the visitor the function builds sits in an unnamed namespace in the image; class names as the image's type descriptors give them
// UnequipAllVisitor::subject, a_owner: GUESS(low); the actor the visitor keeps
// InventoryChanges, InventoryChanges::VisitWornItems, InventoryChanges::IItemChangeVisitor::Visit, InventoryEntryData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared as in the merged unit skyrim_shared/inventory/InventoryChanges.h, with the visitor slots CommonLibSSE-NG gives (RE/I/InventoryChanges.h)
// TESForm, TESObjectREFR, Actor, SpellItem, AIProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// FormType, FormType::Sound, FormType::Spell, FormType::Activator, FormType::Container, FormType::Door, FormType::Static, FormType::StaticCollection, FormType::Tree, FormType::Flora, FormType::Furniture, FormType::LeveledNPC, FormType::ActorCharacter, TESForm::formType, Actor::currentProcess, AIProcess::GetEquippedLeftHand, AIProcess::GetEquippedRightHand, TESObjectREFR::GetInventoryChanges, BGSEquipSlot: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); currentProcess at 0xF8 in the image, 8 past the 0xF0 CommonLibSSE-NG gives (RE/A/Actor.h, RE/A/AIProcess.h, RE/T/TESObjectREFR.h); the merged units call the process class ActorProcess
// BGSDefaultObjectManager, BGSDefaultObjectManager::GetLeftHandEquip, BGSDefaultObjectManager::GetRightHandEquip: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); static, as the merged unit skyrim_shared/world/BGSDefaultObjectManager.h declares them
// PlayerCharacter, PlayerCharacter::sub_1406D1B90: CRASHLOGGER_PDB(59818@2026.10.24); the callee at 0x778cb0, as the merged unit skyrim_shared/actors/PlayerCharacter_69f950.h names it
// g_actor31df300: GUESS(low); declared as most merged units do; the actor for which the player callee runs, presumably the player
// g_player3230778: GUESS(low); the spelling most merged units use
// TESForm::unk00, TESForm::unk1B, Actor::unk20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_301750.h"

class BGSEquipSlot;
class ExtraDataList;
class InventoryEntryData;

enum class FormType : std::uint8_t
{
    Sound = 0x0F,
    Spell = 0x16,
    Activator = 0x18,
    Container = 0x1C,
    Door = 0x1D,
    Light = 0x1F,
    Static = 0x22,
    StaticCollection = 0x23,
    Tree = 0x26,
    Flora = 0x27,
    Furniture = 0x28,
    Weapon = 0x29,
    LeveledNPC = 0x2C,
    ActorCharacter = 0x3E
};

class TESForm
{
public:
    std::uint8_t unk00[0x1A];  // 00
    FormType     formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B

    BGSEquipSlot* Function1d7470();  // callee at 0x1d7470; guess: the slot the form goes into
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");

class SpellItem : public TESForm
{
};

class BGSDefaultObjectManager
{
public:
    static BGSEquipSlot* GetLeftHandEquip();   // callee at 0x38fa30
    static BGSEquipSlot* GetRightHandEquip();  // callee at 0x38fa40
};

class AIProcess
{
public:
    TESForm* GetEquippedLeftHand();   // callee at 0x6eb4a0
    TESForm* GetEquippedRightHand();  // callee at 0x6eb4b0

    // A form and the slot that holds it.
    struct EquippedObject
    {
        TESForm*      object;  // 00
        BGSEquipSlot* slot;    // 08
    };

    // guess: lists what the actor has in a slot.
    void Function6eb000(const BGSEquipSlot* a_slot, BSScrapArray<EquippedObject>& a_equipped);  // callee at 0x6eb000
};

class InventoryChanges
{
public:
    class IItemChangeVisitor
    {
    public:
        // Nothing to release.
        virtual ~IItemChangeVisitor() {}  // 00
        virtual std::uint32_t Visit(InventoryEntryData* a_entryData) = 0;  // 01
    };

    void VisitWornItems(IItemChangeVisitor& a_visitor);  // callee at 0x237300
    InventoryEntryData* Function234120(TESForm* a_item, bool a_unused, std::uint32_t a_refFormID);  // callee at 0x234120; the last one is the form ID of a reference, zero for none
};

class TESObjectREFR : public TESForm
{
public:
    InventoryChanges* GetInventoryChanges();  // callee at 0x22b2c0
};

class Actor : public TESObjectREFR
{
public:
    std::uint8_t unk20[0xD8];      // 20
    AIProcess*   currentProcess;   // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

class PlayerCharacter : public Actor
{
public:
    void sub_1406D1B90();  // callee at 0x778cb0
};

extern Actor*           g_actor31df300;
extern PlayerCharacter* g_player3230778;

// Visits the worn items of an actor; its visit is defined elsewhere.
class UnequipAllVisitor : public InventoryChanges::IItemChangeVisitor
{
public:
    // Keeps the actor whose items are visited.
    explicit UnequipAllVisitor(Actor* a_owner) : subject(a_owner) {}
    // Nothing to release.
    ~UnequipAllVisitor() override {}  // 00
    std::uint32_t Visit(InventoryEntryData* a_entryData) override;  // 01

    Actor* subject;  // 08
};
static_assert(sizeof(UnequipAllVisitor) == 0x10, "UnequipAllVisitor size");

// Something that lost its place when another object was equipped.
struct DisplacedObject
{
    TESForm*       object;     // 00
    ExtraDataList* extraData;  // 08
    BGSEquipSlot*  slot;       // 10
};
static_assert(sizeof(DisplacedObject) == 0x18, "DisplacedObject size");

class ActorEquipManager
{
public:
    void EquipSpell(Actor* a_actor, SpellItem* a_spell, const BGSEquipSlot* a_slot);  // callee at 0x6dcd30
    void UpdateEquippedMagic(Actor* a_subject);
    // callee at 0x6dc310
    void EquipObject(Actor* a_actor, TESForm* a_object, ExtraDataList* a_extraData, std::uint32_t a_count, const BGSEquipSlot* a_slot,
                     bool a_queueEquip, bool a_forceEquip, bool a_playSounds, bool a_applyNow);
    // Equips a weapon and lists what it takes the place of.
    void Function6dc610(Actor* a_actor, TESForm* a_weapon, BSTArray<DisplacedObject>& a_displaced, const BGSEquipSlot* a_slot);  // compared: 0x6dc610
};
