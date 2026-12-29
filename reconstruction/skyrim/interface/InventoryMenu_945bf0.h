// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB declarations; the sources of the included headers, named there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryMenu, InventoryMenu::itemList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial view; that the function belongs to the menu is a guess, from the merged InventoryMenu_9458f0.h, whose item list has the same place
// ItemList, ItemList::Update_Impl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; no members: partial view
// TESObject, TESBoundObject, TESFullName, TESModelTextureSwap, TESIcon, TESWeightForm, TESDescription, BGSDestructibleObjectForm, BGSMessageIcon, BGSPickupPutdownSounds, BGSKeywordForm, TESObjectBOOK, OBJ_BOOK: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; the merged TESObjectBOOK_27fcc0.h has the same layout, but its description lacks the function called here
// BOUND_DATA, boundData, fullName, model, textures, addons, numTextures, numAddons, alternateTextures, numAlternateTextures, textureName, weight, fileOffset, icon, data, keywords, numKeywords, flags, type, teaches, kTeachesSpell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// pickupSound, putdownSound, descriptionText: CRASHLOGGER_PDB(59818@2026.10.24)
// TESDescription::GetDescription, TESObjectBOOK::Read, a_out, a_parent, a_fieldType, a_reader: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InventoryEntryData, InventoryEntryData::object, InventoryEntryData::extraLists, BSSimpleList, BSSimpleList::item, BSSimpleList::next, BGSEquipSlot, ActorEquipManager, PlayerCharacter, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// TESObjectREFR::RemoveItem, RE::ObjectRefHandle, ITEM_REMOVE_REASON, ITEM_REMOVE_REASON::kRemove, a_item, a_count, a_reason, a_extraList, a_moveToRef, a_dropLoc, a_rotate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BookMenu, BookMenu::OpenBookMenu, a_description, a_ref, a_book, a_pos, a_rot, a_scale, a_useDefaultPos: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; the merged BookMenu_907290.h gives its parameters placeholder types of its own; that the position and the rotation are passed by value is a guess, as in the merged TESObjectBOOK_27ffd0.h
// Inventory3DManager, Inventory3DManager::GetSingleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// Function93e360, Function93e3d0, Function93e430: GUESS(low); as in the merged units of these three
// InventoryMenu::Function945bf0, ItemList::Function905370, ActorEquipManager::EquipEntry, a_actor, a_entry, a_slot, a_flag: GUESS(low); EquipEntry as in the merged Actor_6c93b0.h
// boundMinX, boundMinY, boundMinZ, boundMaxX, boundMaxY, boundMaxZ: GUESS(low); after the two corners of the community declaration, one member each here
// unk30, unk38, unk40, ObjectRefHandle::handle, Slot3B to Slot55, unk02, unk04, kUiContext, kBookFormType, kDescriptionField, g_player3230778, g_actorEquipManager31a42f8, g_inventory3DManager: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSFixedString.h"
#include "bscore/BSString_60b4f0.h"
#include "gamebryo/nimain/NiMatrix3_1d6580.h"
#include "gamebryo/nimain/NiPoint3_f23b90.h"
#include "skyrim/interface/IMenu.h"
#include "skyrim_shared/forms/TESForm.h"

class BGSEquipSlot;
class BGSKeyword;
class BGSSoundDescriptorForm;
class SpellItem;
class TESObjectSTAT;
struct DestructibleObjectData;

class TESObject : public TESForm
{
};

class TESBoundObject : public TESObject
{
public:
    struct BOUND_DATA
    {
        std::int16_t boundMinX;  // 0
        std::int16_t boundMinY;  // 2
        std::int16_t boundMinZ;  // 4
        std::int16_t boundMaxX;  // 6
        std::int16_t boundMaxY;  // 8
        std::int16_t boundMaxZ;  // A
    };

    BOUND_DATA boundData;  // 20
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class TESFullName : public BaseFormComponent
{
public:
    BSFixedString fullName;  // 08
};

class TESModelTextureSwap : public BaseFormComponent
{
public:
    BSFixedString model;                 // 08
    void*         textures;              // 10
    void*         addons;                // 18
    std::uint16_t numTextures;           // 20
    std::uint16_t numAddons;             // 22
    void*         alternateTextures;     // 28
    std::uint32_t numAlternateTextures;  // 30
};
static_assert(sizeof(TESModelTextureSwap) == 0x38, "TESModelTextureSwap size");

class TESIcon : public BaseFormComponent
{
public:
    void InitializeDataComponent() override;  // 01
    void ClearDataComponent() override;       // 02

    BSFixedString textureName;  // 08
};

class TESWeightForm : public BaseFormComponent
{
public:
    float weight;  // 08
};

class TESDescription : public BaseFormComponent
{
public:
    void GetDescription(BSString& a_out, TESForm* a_parent, std::uint32_t a_fieldType);  // callee at 0x1e1380

    std::uint32_t fileOffset;       // 08
    std::uint32_t descriptionText;  // 0C
};

class BGSDestructibleObjectForm : public BaseFormComponent
{
public:
    DestructibleObjectData* data;  // 08
};

class BGSMessageIcon : public BaseFormComponent
{
public:
    TESIcon icon;  // 08
};

class BGSPickupPutdownSounds : public BaseFormComponent
{
public:
    BGSSoundDescriptorForm* pickupSound;   // 08
    BGSSoundDescriptorForm* putdownSound;  // 10
};

class BGSKeywordForm : public BaseFormComponent
{
public:
    BGSKeyword**  keywords;     // 08
    std::uint32_t numKeywords;  // 10
};

struct OBJ_BOOK
{
    static constexpr std::uint8_t kTeachesSpell = 1 << 2;

    std::uint8_t  flags;    // 00
    std::uint8_t  type;     // 01
    std::uint16_t unk02;    // 02
    std::uint32_t unk04;    // 04
    SpellItem*    teaches;  // 08
};
static_assert(sizeof(OBJ_BOOK) == 0x10, "OBJ_BOOK size");

class TESObjectBOOK :
    public TESBoundObject,             // 00
    public TESFullName,                // 30
    public TESModelTextureSwap,        // 40
    public TESIcon,                    // 78
    public TESValueForm,               // 88
    public TESWeightForm,              // 98
    public TESDescription,             // A8
    public BGSDestructibleObjectForm,  // B8
    public BGSMessageIcon,             // C8
    public BGSPickupPutdownSounds,     // E0
    public BGSKeywordForm              // F8
{
public:
    bool Read(TESObjectREFR* a_reader);  // callee at 0x280290

    OBJ_BOOK data;  // 110
};
static_assert(offsetof(TESObjectBOOK, data) == 0x110, "TESObjectBOOK::data offset");

template <class T>
class BSSimpleList
{
public:
    T             item;  // 00
    BSSimpleList* next;  // 08
};

// One stack of an inventory. Partial view: the count is left out.
class InventoryEntryData
{
public:
    TESBoundObject*               object;      // 00
    BSSimpleList<ExtraDataList*>* extraLists;  // 08
};
static_assert(offsetof(InventoryEntryData, extraLists) == 0x08, "InventoryEntryData::extraLists offset");

struct ObjectRefHandle
{
    ObjectRefHandle();

    std::uint32_t handle;  // 00
};

enum class ITEM_REMOVE_REASON : std::uint32_t
{
    kRemove = 0
};

// Slots 3B to 55 are placeholders.
class TESObjectREFR : public TESForm
{
public:
    virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F();
    virtual void Slot40(); virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44();
    virtual void Slot45(); virtual void Slot46(); virtual void Slot47(); virtual void Slot48(); virtual void Slot49();
    virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E();
    virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52(); virtual void Slot53();
    virtual void Slot54(); virtual void Slot55();
    virtual ObjectRefHandle RemoveItem(TESBoundObject* a_item, std::int32_t a_count, ITEM_REMOVE_REASON a_reason, ExtraDataList* a_extraList,
                                       TESObjectREFR* a_moveToRef, const NiPoint3* a_dropLoc = nullptr, const NiPoint3* a_rotate = nullptr);  // 56
};

class PlayerCharacter : public TESObjectREFR
{
};

class ActorEquipManager
{
public:
    // Callee at 0x6dd100; a guess: equips the item of an inventory entry, or uses it. What the flag means is unknown.
    void EquipEntry(PlayerCharacter* a_actor, InventoryEntryData* a_entry, const BGSEquipSlot* a_slot, bool a_flag);
};

class Inventory3DManager;

extern Inventory3DManager* g_inventory3DManager;  // data at 0x32309f8

// Shows the item of a menu in three dimensions. No members: partial view.
class Inventory3DManager
{
public:
    static Inventory3DManager* GetSingleton() { return g_inventory3DManager; }

    NiPoint3  Function93e360() const;  // callee at 0x93e360; where the model is
    NiMatrix3 Function93e3d0() const;  // callee at 0x93e3d0; how it is turned
    float     Function93e430() const;  // callee at 0x93e430; how large it is
};

class BookMenu
{
public:
    static void OpenBookMenu(const BSString& a_description, const ExtraDataList* a_extraList, TESObjectREFR* a_ref, TESObjectBOOK* a_book,
        NiPoint3 a_pos, NiMatrix3 a_rot, float a_scale, bool a_useDefaultPos);  // callee at 0x907290
};

extern PlayerCharacter*    g_player3230778;             // data at 0x3230778
extern ActorEquipManager*  g_actorEquipManager31a42f8;  // data at 0x31a42f8

class ItemList
{
public:
    InventoryEntryData* Function905370();                   // callee at 0x905370, the inventory entry of the selected item or null
    void                Update_Impl(TESObjectREFR* a_ref);  // callee at 0x905930
};

constexpr std::uint32_t kUiContext = 0x46;                              // the allocation context the menu code runs in
constexpr FormType      kBookFormType = static_cast<FormType>(0x1B);    // the shared list of form types leaves books out
constexpr std::uint32_t kDescriptionField = 0x43534544;                 // the record field that holds a description

// Partial view: the members after the item list are left out.
class InventoryMenu : public IMenu
{
public:
    void Function945bf0(const BGSEquipSlot* a_slot);  // compared: 0x945bf0

    std::uint64_t unk30;     // 30
    std::uint64_t unk38;     // 38
    std::uint64_t unk40;     // 40
    ItemList*     itemList;  // 48
};
static_assert(offsetof(InventoryMenu, itemList) == 0x48, "InventoryMenu::itemList offset");
