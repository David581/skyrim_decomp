// Source exposure: mixed (community declarations; CrashLogger PDB names; the public Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, later revised after reading the Fallout 4 counterpart
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140420000_b_o2.cpp:1244
// Adapted bodies: InitWornVisitor::ShouldVisit, treated as adapted: the slot test follows the unnamed counterpart in momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140420000_b_o2.cpp (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InitWornVisitor: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24); the class lives in an unnamed namespace in the game, this function is slot 02 of its vtable
// InitWornVisitor::ShouldVisit: GUESS(medium); the override of the visitor slot below
// InventoryChanges, InventoryChanges::IItemChangeVisitor, IItemChangeVisitor::Visit, IItemChangeVisitor::ShouldVisit: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slots 01 and 02 of the visitor
// InventoryEntryData, NiNode, TESBoundObject, TESObjectWEAP, BSTSmartPointer, BipedAnim, BIPOBJECT: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// FormType, FormType::Weapon, TESBoundObject::formType, WEAPON_TYPE, WEAPON_TYPE::kStaff, TESObjectWEAP::weaponData, TESObjectWEAP::Data, TESObjectWEAP::Data::animationType, BIPOBJECT::item, BipedAnim::root, BipedAnim::objects, BSTSmartPointer::_ptr, a_entryData, a_object: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// gWeaponSlotMasks: GUESS(low); named as in the merged unit skyrim_shared/inventory/InventoryChanges.h; here its entries are used as biped slot numbers
// BipedAnim::GetObject, kBipedObjectCount: GUESS(low); as in the merged unit bsscript/TESNPC_3c5590.h
// InitWornVisitor::biped, InitWornVisitor::unk08, InitWornVisitor::unk10, TESBoundObject::unk00, TESObjectWEAP::unk1B, TESObjectWEAP::Data::unk00, BIPOBJECT::unk08, BipedAnim::unk00, BipedAnim::unk04, a_slot: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14042bd80.cpp:25 resembles BipedAnim::GetObject (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

class InventoryEntryData;
class NiNode;

enum class FormType : std::uint8_t
{
    Weapon = 0x29
};

enum class WEAPON_TYPE : std::int8_t
{
    kStaff = 8
};

class TESBoundObject
{
public:
    std::uint8_t unk00[0x1A];  // 00
    FormType     formType;     // 1A
};
static_assert(offsetof(TESBoundObject, formType) == 0x1A, "TESBoundObject::formType offset");

class TESObjectWEAP : public TESBoundObject
{
public:
    struct Data
    {
        std::uint8_t unk00[0x35];    // 00
        WEAPON_TYPE  animationType;  // 35
    };

    std::uint8_t unk1B[0x14D];  // 01B
    Data         weaponData;    // 168
};
static_assert(offsetof(TESObjectWEAP, weaponData) == 0x168, "TESObjectWEAP::weaponData offset");

// The biped slot of every weapon type.
extern const std::int32_t gWeaponSlotMasks[10];

struct BIPOBJECT
{
    TESBoundObject* item;         // 00
    std::uint8_t    unk08[0x70];  // 08
};
static_assert(sizeof(BIPOBJECT) == 0x78, "BIPOBJECT size");

constexpr std::int32_t kBipedObjectCount = 42;

class BipedAnim
{
public:
    // Returns the record of one biped slot.
    const BIPOBJECT* GetObject(std::int32_t a_slot) const { return &objects[a_slot]; }

    std::uint32_t unk00;                       // 00
    std::uint32_t unk04;                       // 04
    NiNode*       root;                        // 08
    BIPOBJECT     objects[kBipedObjectCount];  // 10
};
static_assert(offsetof(BipedAnim, objects) == 0x10, "BipedAnim::objects offset");

template <class T>
class BSTSmartPointer
{
public:
    explicit operator bool() const { return _ptr != nullptr; }
    T* operator->() const { return _ptr; }

    T* _ptr;  // 00
};

class InventoryChanges
{
public:
    class IItemChangeVisitor
    {
    public:
        virtual ~IItemChangeVisitor();                                                          // 00
        virtual std::uint32_t Visit(InventoryEntryData* a_entryData) = 0;                       // 01
        virtual bool ShouldVisit(InventoryEntryData* a_entryData, TESBoundObject* a_object);  // 02
    };
};

// Puts the worn items of an inventory on a biped.
class InitWornVisitor : public InventoryChanges::IItemChangeVisitor
{
public:
    std::uint32_t Visit(InventoryEntryData* a_entryData) override;
    bool          ShouldVisit(InventoryEntryData* a_entryData, TESBoundObject* a_object) override;  // compared: 0x3cc720

    void*                      unk08;  // 08
    void*                      unk10;  // 10
    BSTSmartPointer<BipedAnim> biped;  // 18
};
static_assert(offsetof(InitWornVisitor, biped) == 0x18, "InitWornVisitor::biped offset");
