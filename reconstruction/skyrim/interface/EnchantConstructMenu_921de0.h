// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; the sources of the included shared headers; sibling sources only as resemblances that the origin check found).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1412a0000_d_f4_mbsintrusiverefcounted-bstarrayheap.cpp:154 resembles MessageBoxData::operator new (found by the origin check; nothing was adapted from it; CC0-1.0)
// CraftingSubMenus::CraftingSubMenu, CraftingSubMenus::CraftingSubMenu::UpdateCraftingInfo, CraftingSubMenus::EnchantConstructMenu, listEntries, highlightIndex, MessageBoxData, PlaySound: CRASHLOGGER_PDB(59818@2026.10.24)
// CategoryListEntry, ItemChangeEntry, InventoryEntryData, InventoryEntryData::GetEnchantment, object, extraLists, EnchantmentItem, baseEnchantment, CalculateCost, GetFullName, TESFurniture, usesSkill, furniture, ActorValue, PlayerCharacter, UseSkill, RemoveItem, ITEM_REMOVE_REASON, view, kOneHanded, kEnchanting, kRemove, a_av, a_points, a_arg3, a_item, a_count, a_reason, a_extraList, a_moveToRef, a_dropLoc, a_rotate, a_caster, a_known, ExtraDataList, TESBoundObject, TESForm, TESObjectREFR, NiPoint3: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// Function921de0, Function9212b0, Function9262d0, Function1e6150, Function962a90, Text127190, Text127190::Format127190, Buttons1447d0, Buttons1447d0::Add1447d0, FirstExtraList, kCanLearn921de0: GUESS(low)
// ItemChangeEntry::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraNode, ExtraNode::next, ExtraNode::data, flags, a_action, a_text, a_format, a_name, a_message, a_arg1, unk<offset>: GUESS(low)
// g_player3230778, g_learnExperience20a9380, g_learnedText20affe0, g_okText20abc78, kUpdateItemDisplay1973cb8, kDestroySound1973ef0, kLearnSound1973f08: GUESS(low)
// Slot01 to SlotF6: GUESS(low); virtual slots this function does not use, numbered in hex
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_3c39c0.h"
#include "bscore/MemoryManager.h"
#include "skyrim/interface/IMenu_945050.h"
#include "skyrim_shared/refs/BSPointerHandle_7ec1f0.h"

class ExtraDataList;
class NiPoint3;
class TESForm;
class TESObjectREFR;

enum class ActorValue : std::int32_t
{
    kOneHanded = 6,
    kEnchanting = 0x17
};

enum class ITEM_REMOVE_REASON : std::uint32_t
{
    kRemove = 0
};

class TESBoundObject;

// The player. The slots that the function does not use are named by number.
class PlayerCharacter
{
public:
    virtual ~PlayerCharacter();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12();
    virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E();
    virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29(); virtual void Slot2A();
    virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30();
    virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34(); virtual void Slot35(); virtual void Slot36();
    virtual void Slot37(); virtual void Slot38(); virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B(); virtual void Slot3C();
    virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40(); virtual void Slot41(); virtual void Slot42();
    virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46(); virtual void Slot47(); virtual void Slot48();
    virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E();
    virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52(); virtual void Slot53(); virtual void Slot54();
    virtual void Slot55();
    virtual BSPointerHandle<TESObjectREFR> RemoveItem(TESBoundObject* a_item, std::int32_t a_count, ITEM_REMOVE_REASON a_reason, ExtraDataList* a_extraList,
        TESObjectREFR* a_moveToRef, const NiPoint3* a_dropLoc, const NiPoint3* a_rotate);  // 56
    virtual void Slot57(); virtual void Slot58(); virtual void Slot59(); virtual void Slot5A(); virtual void Slot5B(); virtual void Slot5C();
    virtual void Slot5D(); virtual void Slot5E(); virtual void Slot5F(); virtual void Slot60(); virtual void Slot61(); virtual void Slot62();
    virtual void Slot63(); virtual void Slot64(); virtual void Slot65(); virtual void Slot66(); virtual void Slot67(); virtual void Slot68();
    virtual void Slot69(); virtual void Slot6A(); virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D(); virtual void Slot6E();
    virtual void Slot6F(); virtual void Slot70(); virtual void Slot71(); virtual void Slot72(); virtual void Slot73(); virtual void Slot74();
    virtual void Slot75(); virtual void Slot76(); virtual void Slot77(); virtual void Slot78(); virtual void Slot79(); virtual void Slot7A();
    virtual void Slot7B(); virtual void Slot7C(); virtual void Slot7D(); virtual void Slot7E(); virtual void Slot7F(); virtual void Slot80();
    virtual void Slot81(); virtual void Slot82(); virtual void Slot83(); virtual void Slot84(); virtual void Slot85(); virtual void Slot86();
    virtual void Slot87(); virtual void Slot88(); virtual void Slot89(); virtual void Slot8A(); virtual void Slot8B(); virtual void Slot8C();
    virtual void Slot8D(); virtual void Slot8E(); virtual void Slot8F(); virtual void Slot90(); virtual void Slot91(); virtual void Slot92();
    virtual void Slot93(); virtual void Slot94(); virtual void Slot95(); virtual void Slot96(); virtual void Slot97(); virtual void Slot98();
    virtual void Slot99(); virtual void Slot9A(); virtual void Slot9B(); virtual void Slot9C(); virtual void Slot9D(); virtual void Slot9E();
    virtual void Slot9F(); virtual void SlotA0(); virtual void SlotA1(); virtual void SlotA2(); virtual void SlotA3(); virtual void SlotA4();
    virtual void SlotA5(); virtual void SlotA6(); virtual void SlotA7(); virtual void SlotA8(); virtual void SlotA9(); virtual void SlotAA();
    virtual void SlotAB(); virtual void SlotAC(); virtual void SlotAD(); virtual void SlotAE(); virtual void SlotAF(); virtual void SlotB0();
    virtual void SlotB1(); virtual void SlotB2(); virtual void SlotB3(); virtual void SlotB4(); virtual void SlotB5(); virtual void SlotB6();
    virtual void SlotB7(); virtual void SlotB8(); virtual void SlotB9(); virtual void SlotBA(); virtual void SlotBB(); virtual void SlotBC();
    virtual void SlotBD(); virtual void SlotBE(); virtual void SlotBF(); virtual void SlotC0(); virtual void SlotC1(); virtual void SlotC2();
    virtual void SlotC3(); virtual void SlotC4(); virtual void SlotC5(); virtual void SlotC6(); virtual void SlotC7(); virtual void SlotC8();
    virtual void SlotC9(); virtual void SlotCA(); virtual void SlotCB(); virtual void SlotCC(); virtual void SlotCD(); virtual void SlotCE();
    virtual void SlotCF(); virtual void SlotD0(); virtual void SlotD1(); virtual void SlotD2(); virtual void SlotD3(); virtual void SlotD4();
    virtual void SlotD5(); virtual void SlotD6(); virtual void SlotD7(); virtual void SlotD8(); virtual void SlotD9(); virtual void SlotDA();
    virtual void SlotDB(); virtual void SlotDC(); virtual void SlotDD(); virtual void SlotDE(); virtual void SlotDF(); virtual void SlotE0();
    virtual void SlotE1(); virtual void SlotE2(); virtual void SlotE3(); virtual void SlotE4(); virtual void SlotE5(); virtual void SlotE6();
    virtual void SlotE7(); virtual void SlotE8(); virtual void SlotE9(); virtual void SlotEA(); virtual void SlotEB(); virtual void SlotEC();
    virtual void SlotED(); virtual void SlotEE(); virtual void SlotEF(); virtual void SlotF0(); virtual void SlotF1(); virtual void SlotF2();
    virtual void SlotF3(); virtual void SlotF4(); virtual void SlotF5(); virtual void SlotF6();
    virtual void UseSkill(ActorValue a_av, float a_points, TESForm* a_arg3, std::uint32_t a_action);  // F7
};

extern PlayerCharacter* g_player3230778;  // data at 0x3230778

// An enchantment. Partial view.
class EnchantmentItem
{
public:
    float       CalculateCost(void* a_caster) const;  // callee at 0x151780
    void        Function1e6150(bool a_known);         // callee at 0x1e6150; guess: marks a form as known to the player
    const char* GetFullName() const;                  // callee at 0x1e8460

    void*         unk00;  // 00; guess: the elements
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10; guess: how many there are
    std::uint32_t unk14;  // 14
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    EnchantmentItem* baseEnchantment;  // B0
};
static_assert(offsetof(EnchantmentItem, baseEnchantment) == 0xB0, "EnchantmentItem::baseEnchantment offset");

// One stack of an item in an inventory.
class InventoryEntryData
{
public:
    // A link of the list of extra data.
    struct ExtraNode
    {
        ExtraDataList* data;  // 00
        ExtraNode*     next;  // 08
    };

    EnchantmentItem* GetEnchantment() const;  // callee at 0x22a290

    // The extra data of the first item of the stack, or null.
    ExtraDataList* FirstExtraList() const { return extraLists ? extraLists->data : nullptr; }

    TESBoundObject* object;      // 00
    ExtraNode*      extraLists;  // 08
};

// The bench that the menu was opened at. Partial view.
class TESFurniture
{
public:
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    std::uint64_t unkC0;  // C0
    std::uint64_t unkC8;  // C8
    std::uint64_t unkD0;  // D0
    std::uint64_t unkD8;  // D8
    std::uint8_t unkE0;  // E0
    std::int8_t  usesSkill;    // E1
};

// A text that is built from a format.
class Text127190
{
public:
    std::int32_t Format127190(const char* a_format, ...);  // callee at 0x127190

    char*         unk00;  // 00; guess: the characters
    std::uint16_t unk08;  // 08
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
};

// The buttons of a message box.
class Buttons1447d0
{
public:
    void Add1447d0(const char* a_name);  // callee at 0x1447d0

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

// A message box that waits to be shown.
class MessageBoxData
{
public:
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    MessageBoxData();           // callee at 0x5821b0
    virtual ~MessageBoxData();  // 00

    std::uint64_t unk08;    // 08
    Text127190    unk10;    // 10; the text
    Buttons1447d0 unk20;    // 20; the buttons
    std::uint32_t unk38;    // 38
    std::uint32_t unk3C;    // 3C
    std::uint64_t unk40;    // 40
    std::uint32_t unk48;    // 48
    std::uint32_t unk4C;    // 4C
};
static_assert(sizeof(MessageBoxData) == 0x50, "MessageBoxData size");

void Function962a90(MessageBoxData* a_message);  // callee at 0x962a90; guess: puts the message in the queue
void PlaySound(const char* a_name);              // callee at 0x9920a0

namespace CraftingSubMenus
{
// The base of the menus of a workbench. Partial view.
class CraftingSubMenu
{
public:
    void UpdateCraftingInfo(ActorValue a_av);  // callee at 0x922000

    std::uint64_t unk000;  // 000
    std::uint64_t unk008;  // 008
    std::uint64_t unk010;  // 010
    std::uint64_t unk018;  // 018
    TESFurniture* furniture;     // 020
    std::uint64_t unk028;  // 028
    std::uint64_t unk030;  // 030
    GFxValue      view;          // 038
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
};
static_assert(sizeof(CraftingSubMenu) == 0x100, "CraftingSubMenu size");

// The menu in which items are enchanted and taken apart. Partial view.
class EnchantConstructMenu : public CraftingSubMenu
{
public:
    // A row of the lists.
    struct CategoryListEntry
    {
        std::uint64_t unk00;  // 00
        std::uint32_t unk08;  // 08
        std::uint8_t        flags;        // 0C; guess: the kinds of list that show the row
        std::uint8_t unk0D;  // 0D
        std::uint16_t unk0E;  // 0E
        std::uint64_t unk10;  // 10
        InventoryEntryData* data;         // 18; for a row of an item
    };

    void Function921de0();             // compared: 0x921de0
    void Function9212b0(bool a_arg1);  // callee at 0x9212b0
    void Function9262d0(bool a_arg1);  // callee at 0x9262d0

    std::uint64_t unk100;  // 100
    std::uint64_t unk108;  // 108
    std::uint64_t unk110;  // 110
    BSTArray<CategoryListEntry*> listEntries;     // 118
    std::uint64_t unk130;  // 130
    std::uint64_t unk138;  // 138
    std::uint64_t unk140;  // 140
    std::uint64_t unk148;  // 148
    std::uint64_t unk150;  // 150
    std::uint64_t unk158;  // 158
    std::uint64_t unk160;  // 160
    std::uint64_t unk168;  // 168
    std::uint64_t unk170;  // 170
    std::uint64_t unk178;  // 178
    std::uint64_t unk180;  // 180
    std::uint64_t unk188;  // 188
    std::uint64_t unk190;  // 190
    std::uint64_t unk198;  // 198
    std::uint64_t unk1A0;  // 1A0
    std::uint64_t unk1A8;  // 1A8
    std::uint64_t unk1B0;  // 1B0
    std::uint64_t unk1B8;  // 1B8
    std::uint64_t unk1C0;  // 1C0
    std::uint64_t unk1C8;  // 1C8
    std::uint64_t unk1D0;  // 1D0
    std::uint64_t unk1D8;  // 1D8
    std::uint64_t unk1E0;  // 1E0
    std::uint64_t unk1E8;  // 1E8
    std::uint64_t unk1F0;  // 1F0
    std::uint64_t unk1F8;  // 1F8
    std::uint64_t unk200;  // 200
    std::uint32_t                highlightIndex;  // 208
    std::uint32_t unk20C;  // 20C
    std::uint64_t unk210;  // 210
    std::uint64_t unk218;  // 218
};
static_assert(offsetof(EnchantConstructMenu, listEntries) == 0x118, "EnchantConstructMenu::listEntries offset");
static_assert(offsetof(EnchantConstructMenu, highlightIndex) == 0x208, "EnchantConstructMenu::highlightIndex offset");
static_assert(sizeof(EnchantConstructMenu) == 0x220, "EnchantConstructMenu size");
}

extern const float g_learnExperience20a9380;       // data at 0x20a9380
extern const char* g_learnedText20affe0;           // data at 0x20affe0
extern const char* g_okText20abc78;                // data at 0x20abc78
extern const char  kUpdateItemDisplay1973cb8[];    // text at 0x1973cb8
extern const char  kDestroySound1973ef0[];         // text at 0x1973ef0
extern const char  kLearnSound1973f08[];           // text at 0x1973f08
