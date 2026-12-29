// Source exposure: mixed (community headers; CrashLogger PDB names; the FNV and FO4 siblings; merged units; the pinned image listing).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies; names as labelled below
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESBoundObject, TESAmmo, TESObjectREFR, OBJ_REFR, Actor, PlayerCharacter, TESObjectCELL, NiAVObject, AIProcess, InventoryEntryData, ExtraDataList, ActorEquipManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views, only what the code uses is declared
// BSTSmartPointer, BipedAnim, NiNode, BGSEquipSlot, BGSLocation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared only
// Actor::DropObject, Actor::PlayPickUpSound, Actor::OnArmorActorValueChanged, Actor::IsInCombat, Actor::currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::IsBoundObject, TESForm::formType, FormType, FormType::Armor, FormType::Weapon: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::RemoveItem, TESObjectREFR::Get3D2, TESObjectREFR::GetBiped2, TESObjectREFR::IsDead, TESObjectREFR::GetCurrentAmmo, TESObjectREFR::GetObjectReference, TESObjectREFR::data, TESObjectREFR::parentCell, OBJ_REFR::objectReference, TESObjectCELL::GetOwner: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InventoryEntryData::object, InventoryEntryData::extraLists, InventoryEntryData::countDelta: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ITEM_REMOVE_REASON, ITEM_REMOVE_REASON::kDropping, ITEM_REMOVE_REASON::kStoreInContainer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_object, a_extraList, a_count, a_dropLoc, a_rotate, a_item, a_reason, a_moveToRef, a_notEssential, a_pickup, a_use, a_owner, a_actor, a_biped: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::IsWorn, ExtraDataList::GetOwner, ExtraDataList::SetOwnerForm, TESForm::GetGoldValue, ActorEquipManager::UnequipObject, NiAVObject::UpdateCollisionObject: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger puts the last one in BSFadeNode
// a_extraData, a_slot, a_queueEquip, a_forceEquip, a_playSounds, a_applyNow, a_slotToReplace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InventoryEntryData::GetCountDelta, InventoryEntryData::SetCountDelta: GUESS(low); as in the merged skyrim/ai/Actor_68b0e0.h
// ExtraDataList::RemoveOwnership, AIProcess::GetCurrentAmmoEntry, Actor::AdjustArrowsInQuiver, ActorEquipManager::EquipEntry: GUESS(low); as in the merged skyrim/ai/Actor_68b0e0.h
// Actor::Function68ab80: GUESS(low); as in the merged skyrim_shared/actors/Character_68ab80.h; it hands on a new entry for the best object of a kind
// TESObjectCELL::FindReference2c4f50: GUESS(low); as in the merged skyrim_shared/world/TESObjectCELL_2c4f50.h
// TESObjectCELL::CreateLootBagAtRef: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged skyrim_shared/world/TESObjectCELL_2c4fe0.h
// TESObjectCELL::UsesLootBags2c51d0, AIProcess::Function721110: GUESS(low); the first always answers no in this build
// Setting: from skyrim_shared/forms/Setting_692eb0.h; BSHandleRefObject, NiPointer, BSPointerHandle, ObjectRefHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, ObjectRefHandlePtr, CreateRefHandle, g_invalidHandle219e55c: from skyrim_shared/refs/BSPointerHandle_4792c0.h; labelled there
// ObjectRefManager, AsBoundObject, MakeHandle, handle, kWeaponKind, a_kind, a_reference, a_eitherHand, a_leftHand, a_update, a_entry, a_quiver, a_out, a_ref, a_block, a_size: GUESS(low)
// g_player3230778, g_actorEquipManager31a42f8, g_noOwnershipValueSetting20a8568: GUESS(low); player and equip manager as in the merged units that use the same data
// FormType::Light, OBJ_REFR::angle, OBJ_REFR::location, NiUpdateData, NiTransform, rotate, translate, scale, NiBound, center, radius, NiAVObject::local, NiAVObject::worldBound, NiAVObject::Update, TESObjectREFR::GetBiped1, TESObjectREFR::GetOwner, TESObjectREFR::SetPosition, TESObjectREFR::GetCurrentLocation, TESObjectREFR::GetWeightInContainer, Actor::GetActorBase, PlayerCharacter::DropObject, PlayerCharacter::droppedRefList, PlayerCharacter::queuedWeaponAttachs, rightHandWeapon, leftHandWeapon, BSSimpleList, BSSimpleList::item, BSSimpleList::next, NiUpdateData::time, NiUpdateData::flags, a_firstPerson, a_pos, a_data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter::AddPlayerRemoveItemEvent, a_type: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// QueuedWeapon, NiAVObject::Function104ccb0, NiAVObject::Function104cd50, TESObjectREFR::Function2e3b30, TESObjectREFR::Function1e6230, a_top, a_setting, a_includeChildren, a_force, a_set: GUESS(low)
// NiPoint3: from gamebryo/nimain/NiPoint3_f274e0.h; MemoryManager: from bscore/MemoryManager.h; labelled there
// SlotNN, unkNN: GUESS(low); purpose unknown
// Adapted bodies: MakeHandle, from the merged skyrim/ai/Actor_68b0e0.h
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_6_o2.cpp:134 resembles BSSimpleList::operatornew (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// TESObjectREFR::SetOwner: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"
#include "../../gamebryo/nimain/NiPoint3_f274e0.h"
#include "../forms/Setting_692eb0.h"
#include "../refs/BSPointerHandle_4792c0.h"

class Actor;
class BGSEquipSlot;
class BGSLocation;
class BipedAnim;
class NiNode;
class TESObjectREFR;
template <class T>
class BSTSmartPointer;

using ObjectRefManager = BSPointerHandleManagerInterface<TESObjectREFR>;

enum class FormType : std::uint8_t
{
    Armor = 0x1A,
    Light = 0x1F,
    Weapon = 0x29
};

// Why an item leaves an inventory.
enum class ITEM_REMOVE_REASON : std::int32_t
{
    kDropping = 3,
    kStoreInContainer = 4
};

class TESBoundObject;

class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06();  // 01 to 06
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();  // 07 to 0C
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12();  // 0D to 12
    virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();  // 13 to 18
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E();  // 19 to 1E
    virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();  // 1F to 24
    virtual void Slot25(); virtual void Slot26();  // 25 to 26
    virtual bool IsBoundObject() const;  // 27
    virtual void Slot28(); virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D();  // 28 to 2D
    virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30(); virtual void Slot31(); virtual void Slot32(); virtual void Slot33();  // 2E to 33
    virtual void Slot34(); virtual void Slot35(); virtual void Slot36(); virtual void Slot37(); virtual void Slot38(); virtual void Slot39();  // 34 to 39
    virtual void Slot3A();  // 3A to 3A

    std::int32_t GetGoldValue() const;  // callee at 0x1f3560

    // This form as an object that can be carried, nothing when it is something else.
    TESBoundObject* AsBoundObject();

    std::uint64_t unk08;     // 08
    std::uint64_t unk10;     // 10
    std::uint16_t unk18;     // 18
    FormType      formType;  // 1A
    std::uint8_t  unk1B;     // 1B
    std::uint32_t unk1C;     // 1C
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// Partial view: its own virtual functions and members are left out.
class TESBoundObject : public TESForm
{
};

inline TESBoundObject* TESForm::AsBoundObject()
{
    return IsBoundObject() ? static_cast<TESBoundObject*>(this) : nullptr;
}

class TESAmmo : public TESBoundObject
{
};

// What one stack of an item has beyond its base object.
class ExtraDataList
{
public:
    void     SetOwnerForm(TESForm* a_owner);                    // callee at 0x15fda0
    TESForm* GetOwner() const;                                  // callee at 0x164570
    bool     IsWorn(bool a_eitherHand, bool a_leftHand) const;  // callee at 0x164630
    void     RemoveOwnership();                                 // callee at 0x16e800
};

// One stack of an inventory: the item and how many of it there are.
class InventoryEntryData
{
public:
    ~InventoryEntryData();                                           // callee at 0x228110
    static void operator delete(void* a_block, std::size_t a_size);  // callee at 0x15a743c

    std::int32_t GetCountDelta() const;                // callee at 0x228e80
    void         SetCountDelta(std::int32_t a_count);  // callee at 0x22a560

    TESBoundObject* object;      // 00
    void*           extraLists;  // 08
    std::int32_t    countDelta;  // 10
    std::uint32_t   unk14;       // 14
};
static_assert(sizeof(InventoryEntryData) == 0x18, "InventoryEntryData size");

class TESObjectCELL
{
public:
    static bool UsesLootBags2c51d0();  // callee at 0x2c51d0

    TESForm*       GetOwner();                                      // callee at 0x2be530
    TESObjectREFR* FindReference2c4f50();                           // callee at 0x2c4f50
    TESObjectREFR* CreateLootBagAtRef(TESObjectREFR* a_reference);  // callee at 0x2c4fe0
};

// What an update of a node is told.
struct NiUpdateData
{
    float         time;   // 00
    std::uint32_t flags;  // 04
};

struct NiTransform
{
    float    rotate[3][3];  // 00
    NiPoint3 translate;     // 24
    float    scale;         // 30
};

struct NiBound
{
    NiPoint3 center;  // 00
    float    radius;  // 0C
};

class NiAVObject
{
public:
    static bool Function104ccb0(NiAVObject* a_top, bool a_setting, bool a_includeChildren, bool a_force);  // callee at 0x104ccb0
    static void Function104cd50(NiAVObject* a_top, bool a_setting, bool a_includeChildren, bool a_force);  // callee at 0x104cd50

    void Update(NiUpdateData& a_data);           // callee at 0xee0930
    void UpdateCollisionObject(bool a_update);  // callee at 0x106b550

    std::uint8_t unk00[0x48];  // 00
    NiTransform  local;        // 48
    std::uint8_t unk7C[0x68];  // 7C
    NiBound      worldBound;   // E4
};
static_assert(offsetof(NiAVObject, local) + offsetof(NiTransform, translate) == 0x6C, "NiAVObject local translate offset");
static_assert(offsetof(NiAVObject, worldBound) == 0xE4, "NiAVObject::worldBound offset");

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};

// A placed object.
class TESObjectREFR :
    public TESForm,           // 00
    public BSHandleRefObject  // 20
{
public:
    virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40();  // 3B to 40
    virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46();  // 41 to 46
    virtual void Slot47(); virtual void Slot48(); virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C();  // 47 to 4C
    virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52();  // 4D to 52
    virtual void Slot53(); virtual void Slot54(); virtual void Slot55();  // 53 to 55
    virtual ObjectRefHandle RemoveItem(TESBoundObject* a_item, std::int32_t a_count, ITEM_REMOVE_REASON a_reason, ExtraDataList* a_extraList, TESObjectREFR* a_moveToRef, const NiPoint3* a_dropLoc, const NiPoint3* a_rotate);  // 56
    virtual void Slot57(); virtual void Slot58(); virtual void Slot59(); virtual void Slot5A(); virtual void Slot5B(); virtual void Slot5C();  // 57 to 5C
    virtual void Slot5D(); virtual void Slot5E(); virtual void Slot5F(); virtual void Slot60(); virtual void Slot61(); virtual void Slot62();  // 5D to 62
    virtual void Slot63(); virtual void Slot64(); virtual void Slot65(); virtual void Slot66(); virtual void Slot67(); virtual void Slot68();  // 63 to 68
    virtual void Slot69(); virtual void Slot6A(); virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D(); virtual void Slot6E();  // 69 to 6E
    virtual void Slot6F();  // 6F to 6F
    virtual NiAVObject* Get3D2() const;  // 70
    virtual void Slot71(); virtual void Slot72(); virtual void Slot73(); virtual void Slot74(); virtual void Slot75(); virtual void Slot76();  // 71 to 76
    virtual void Slot77(); virtual void Slot78(); virtual void Slot79(); virtual void Slot7A(); virtual void Slot7B(); virtual void Slot7C();  // 77 to 7C
    virtual void Slot7D();  // 7D
    virtual const BSTSmartPointer<BipedAnim>& GetBiped1(bool a_firstPerson) const;  // 7E
    virtual const BSTSmartPointer<BipedAnim>& GetBiped2() const;  // 7F
    virtual void Slot80(); virtual void Slot81(); virtual void Slot82(); virtual void Slot83(); virtual void Slot84(); virtual void Slot85();  // 80 to 85
    virtual void Slot86(); virtual void Slot87(); virtual void Slot88(); virtual void Slot89(); virtual void Slot8A(); virtual void Slot8B();  // 86 to 8B
    virtual void Slot8C(); virtual void Slot8D(); virtual void Slot8E(); virtual void Slot8F(); virtual void Slot90(); virtual void Slot91();  // 8C to 91
    virtual void Slot92(); virtual void Slot93(); virtual void Slot94(); virtual void Slot95(); virtual void Slot96(); virtual void Slot97();  // 92 to 97
    virtual void Slot98();  // 98 to 98
    virtual bool IsDead(bool a_notEssential) const;  // 99
    virtual void Slot9A(); virtual void Slot9B(); virtual void Slot9C(); virtual void Slot9D();  // 9A to 9D
    virtual TESAmmo* GetCurrentAmmo() const;  // 9E
    virtual void Slot9F(); virtual void SlotA0(); virtual void SlotA1();  // 9F to A1

    TESBoundObject* GetObjectReference() const { return data.objectReference; }

    TESForm*     GetOwner() const;                  // callee at 0x300730
    void         SetOwner(TESForm* a_owner);        // callee at 0x300740
    void         SetPosition(const NiPoint3& a_pos);  // callee at 0x2f0ef0
    void         Function2e3b30(bool a_set);        // callee at 0x2e3b30
    void         Function1e6230(bool a_set);        // callee at 0x1e6230
    BGSLocation* GetCurrentLocation() const;        // callee at 0x2f3b70
    float        GetWeightInContainer();            // callee at 0x2e8690

    std::uint64_t  unk30[2];    // 30
    OBJ_REFR       data;        // 40
    TESObjectCELL* parentCell;  // 60
    std::uint64_t  unk68[6];    // 68
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");

// The handle of a reference, the empty one when nobody holds the reference any more.
inline ObjectRefHandle MakeHandle(TESObjectREFR* a_ref)
{
    ObjectRefHandle handle;
    if (a_ref && a_ref->QRefCount() == 0) {
        handle = ObjectRefHandle(g_invalidHandle219e55c);
    } else {
        CreateRefHandle(handle, a_ref);
    }
    return handle;
}

class AIProcess
{
public:
    InventoryEntryData* GetCurrentAmmoEntry();                                             // callee at 0x7206a0
    void                Function721110(TESBoundObject* a_object, ExtraDataList* a_extraList);  // callee at 0x721110
};

class Actor : public TESObjectREFR
{
public:
    virtual void SlotA2();  // A2 to A2
    virtual void PlayPickUpSound(TESBoundObject* a_object, bool a_pickup, bool a_use);  // A3
    virtual void SlotA4(); virtual void SlotA5(); virtual void SlotA6(); virtual void SlotA7(); virtual void SlotA8(); virtual void SlotA9();  // A4 to A9
    virtual void SlotAA(); virtual void SlotAB(); virtual void SlotAC(); virtual void SlotAD(); virtual void SlotAE(); virtual void SlotAF();  // AA to AF
    virtual void SlotB0(); virtual void SlotB1(); virtual void SlotB2(); virtual void SlotB3(); virtual void SlotB4(); virtual void SlotB5();  // B0 to B5
    virtual void SlotB6(); virtual void SlotB7(); virtual void SlotB8(); virtual void SlotB9(); virtual void SlotBA(); virtual void SlotBB();  // B6 to BB
    virtual void SlotBC(); virtual void SlotBD(); virtual void SlotBE(); virtual void SlotBF(); virtual void SlotC0(); virtual void SlotC1();  // BC to C1
    virtual void SlotC2(); virtual void SlotC3(); virtual void SlotC4(); virtual void SlotC5(); virtual void SlotC6(); virtual void SlotC7();  // C2 to C7
    virtual void SlotC8(); virtual void SlotC9();  // C8 to C9
    virtual void OnArmorActorValueChanged();  // CA
    virtual ObjectRefHandle DropObject(TESBoundObject* a_object, ExtraDataList* a_extraList, std::int32_t a_count, const NiPoint3* a_dropLoc, const NiPoint3* a_rotate);  // CB, compared: 0x68acb0
    virtual void SlotCC(); virtual void SlotCD(); virtual void SlotCE(); virtual void SlotCF(); virtual void SlotD0(); virtual void SlotD1();  // CC to D1
    virtual void SlotD2(); virtual void SlotD3(); virtual void SlotD4(); virtual void SlotD5(); virtual void SlotD6(); virtual void SlotD7();  // D2 to D7
    virtual void SlotD8(); virtual void SlotD9(); virtual void SlotDA(); virtual void SlotDB(); virtual void SlotDC(); virtual void SlotDD();  // D8 to DD
    virtual void SlotDE(); virtual void SlotDF(); virtual void SlotE0(); virtual void SlotE1(); virtual void SlotE2();  // DE to E2
    virtual bool IsInCombat() const;  // E3

    // The kind of object that stands for a weapon.
    static constexpr std::int32_t kWeaponKind = 5;

    InventoryEntryData* Function68ab80(std::int32_t a_kind);  // callee at 0x68ab80
    TESForm* GetActorBase();  // callee at 0x69dcd0
    void AdjustArrowsInQuiver(const BSTSmartPointer<BipedAnim>& a_biped, NiNode* a_quiver);  // callee at 0x6c8690

    std::uint64_t unk98[12];       // 98
    AIProcess*    currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

// The weapons that wait to be attached for one slot.
struct QueuedWeapon
{
    TESForm* rightHandWeapon;  // 00
    TESForm* leftHandWeapon;   // 08
};
static_assert(sizeof(QueuedWeapon) == 0x10, "QueuedWeapon size");

// A list with its first element held inline.
template <class T>
class BSSimpleList
{
public:
    explicit BSSimpleList(const T& a_item) : item(a_item), next(nullptr) {}

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    T             item;  // 00
    BSSimpleList* next;  // 08
};

class PlayerCharacter : public Actor
{
public:
    ObjectRefHandle DropObject(TESBoundObject* a_object, ExtraDataList* a_extraList, std::int32_t a_count, const NiPoint3* a_dropLoc, const NiPoint3* a_rotate) override;  // CB, compared: 0x746e00

    void AddPlayerRemoveItemEvent(TESForm* a_object, TESObjectREFR* a_item, TESForm* a_owner, std::int32_t a_type);

    std::uint8_t                  unk100[0x608 - 0x100];    // 100
    BSSimpleList<ObjectRefHandle> droppedRefList;           // 608
    std::uint8_t                  unk618[0x740 - 0x618];    // 618
    QueuedWeapon                  queuedWeaponAttachs[10];  // 740
};
static_assert(offsetof(PlayerCharacter, droppedRefList) == 0x608, "PlayerCharacter::droppedRefList offset");
static_assert(offsetof(PlayerCharacter, queuedWeaponAttachs) == 0x740, "PlayerCharacter::queuedWeaponAttachs offset");

class ActorEquipManager
{
public:
    void EquipEntry(Actor* a_actor, const InventoryEntryData* a_entry, std::int32_t a_count, const BGSEquipSlot* a_slot);  // callee at 0x6dc220
    bool UnequipObject(Actor* a_actor, TESBoundObject* a_object, ExtraDataList* a_extraData, std::uint32_t a_count, const BGSEquipSlot* a_slot,
        bool a_queueEquip, bool a_forceEquip, bool a_playSounds, bool a_applyNow, const BGSEquipSlot* a_slotToReplace);  // callee at 0x6dcb00
};

extern PlayerCharacter*   g_player3230778;             // data at 0x3230778
extern ActorEquipManager* g_actorEquipManager31a42f8;  // data at 0x31a42f8

// The worth up to which an item dropped in an owned place is marked as the player's.
extern Setting g_noOwnershipValueSetting20a8568;  // data at 0x20a8568
