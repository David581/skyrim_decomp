// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing). The included GFxValue header records sibling comparisons of its own.
// Code origin: written from the pinned image listing; the class layouts are declarations from CommonLibSSE-NG; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CraftingSubMenus::CraftingSubMenu, CraftingSubMenus::EnchantConstructMenu, CategoryListEntry: EXE_RTTI STANDIN; only the members the compared code uses are declared; declared again because the merged headers name neither the button texts nor the list of entries of the menu
// craftingMenu, buttonText, listEntries, selected, craftItemPreview, createEffectFunctor, highlightIndex, currentCategory, hasHighlightedEntry, filterFlag, CategoryListEntry::selected, CategoryListEntry::enabled, BSSimpleList::next, BSTSmartPointer::_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ShowInItemCard, Selections, Selections::item, Selections::soulGem, Selections::effects, Selections::numEnchantmentsAllowed, CreateEffectFunctor, CreateEffectFunctor::createdEnchantment, Category, Category::Disenchant, Category::SoulGem, Category::Item, Category::Enchantment, FilterFlag, FilterFlag::DisenchantWeapon, FilterFlag::DisenchantArmor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EnchantConstructMenu::UpdateInterface: CRASHLOGGER_PDB(59818@2026.10.24); declared under this name by the merged unit skyrim/interface/EnchantConstructMenu_924080.h
// InventoryEntryData, InventoryEntryData::object, InventoryEntryData::extraLists, BSSimpleList, EnchantmentItem, ItemChangeEntry, EnchantmentEntry, BSTSmartPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList, ExtraDataList::GetExtraTextDisplayData: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// CraftingSubMenu::Function9174d0, CraftingSubMenu::Function917610, EnchantConstructMenu::Function9280e0, a_item: GUESS(low)
// g_setting20abe68, g_setting20aff78, g_setting20afa50, g_setting20affa8, g_string19739a8: GUESS(low)
// CategoryListEntry::unk12, unk000, unk050, unk0F8, unk100, unk130, Selections::unk2C, CreateEffectFunctor::unk00, CreateEffectFunctor::unk40, unk200, unk20C, unk210: GUESS(low)
// a_menu: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSIntrusiveRefCounted.h"
#include "../../bscore/BSTArray.h"
#include "../../bsmain/SettingT.h"
#include "../../skyrim_shared/extradata/ExtraTextDisplayData.h"
#include "GFxValue_9a8880.h"

class EnchantmentItem;
class GameSettingCollection;
class TESBoundObject;

extern SettingT<GameSettingCollection> g_setting20abe68;
extern SettingT<GameSettingCollection> g_setting20aff78;
extern SettingT<GameSettingCollection> g_setting20afa50;
extern SettingT<GameSettingCollection> g_setting20affa8;

extern const char g_string19739a8[];  // external: 0x19739a8

// The extra data of one stack of items; only the lookup used here is declared.
class ExtraDataList
{
public:
    ExtraTextDisplayData* GetExtraTextDisplayData() const;  // callee at 0x162e90
};

// A linked list of the engine; only the first node is read.
template <class T>
class BSSimpleList
{
public:
    T item;                // 00
    BSSimpleList<T>* next;  // 08
};

// A stack of items in an inventory.
class InventoryEntryData
{
public:
    TESBoundObject* object;                        // 00
    BSSimpleList<ExtraDataList*>* extraLists;      // 08
};

// An engine array with the access to its elements, which the merged bscore/BSTArray.h does not declare.
template <class T>
class BSTArrayWithAccess : public BSTArray<T>
{
public:
    // The elements.
    T* GetData() { return static_cast<T*>(this->data); }

    // The element at a place that the caller has checked.
    T& operator[](std::uint32_t a_index) { return GetData()[a_index]; }
};

// Holds a reference to a shared object; the counting is left out because the compared code only looks at the object.
template <class T>
class BSTSmartPointer
{
public:
    // The object, or null.
    T* get() const { return _ptr; }

    T* _ptr;  // 00
};

namespace CraftingSubMenus
{
    // The part that the menus of all crafting stations share.
    class CraftingSubMenu
    {
    public:
        void Function9174d0(InventoryEntryData* a_entry);  // callee at 0x9174d0
        void Function917610(EnchantmentItem* a_item);      // callee at 0x917610

        std::uint8_t unk000[0x38];  // 000
        GFxValue     craftingMenu;  // 038
        std::uint8_t unk050[0x90];  // 050
        GFxValue     buttonText;    // 0E0
        std::uint8_t unk0F8[0x8];   // 0F8
    };
    static_assert(offsetof(CraftingSubMenu, craftingMenu) == 0x38, "CraftingSubMenu::craftingMenu offset");
    static_assert(offsetof(CraftingSubMenu, buttonText) == 0xE0, "CraftingSubMenu::buttonText offset");
    static_assert(sizeof(CraftingSubMenu) == 0x100, "CraftingSubMenu size");

    // The menu of the enchanting table.
    class EnchantConstructMenu : public CraftingSubMenu
    {
    public:
        enum class FilterFlag : std::uint32_t
        {
            DisenchantWeapon = 0x2,
            DisenchantArmor = 0x8
        };

        enum class Category : std::uint32_t
        {
            Disenchant = 0,
            SoulGem = 1,
            Item = 2,
            Enchantment = 3
        };

        void UpdateInterface();  // compared: 0x928890
        void Function9280e0();   // callee at 0x9280e0

        // One line of the lists of this menu.
        class CategoryListEntry : public BSIntrusiveRefCounted
        {
        public:
            virtual ~CategoryListEntry();                               // 00
            virtual void ShowInItemCard(EnchantConstructMenu* a_menu);  // 01

            std::uint32_t filterFlag;  // 0C
            bool          selected;    // 10
            bool          enabled;     // 11
            std::uint16_t unk12;       // 12
        };
        static_assert(offsetof(CategoryListEntry, filterFlag) == 0x0C, "CategoryListEntry::filterFlag offset");
        static_assert(sizeof(CategoryListEntry) == 0x18, "CategoryListEntry size");

        class ItemChangeEntry : public CategoryListEntry
        {
        };

        class EnchantmentEntry : public CategoryListEntry
        {
        };

        // What the player has chosen so far.
        struct Selections
        {
            BSTSmartPointer<ItemChangeEntry>            item;                    // 00
            BSTSmartPointer<ItemChangeEntry>            soulGem;                 // 08
            BSTArray<BSTSmartPointer<EnchantmentEntry>> effects;                 // 10
            std::uint32_t                               numEnchantmentsAllowed;  // 28
            std::uint32_t                               unk2C;                   // 2C
        };
        static_assert(sizeof(Selections) == 0x30, "Selections size");

        // Makes the enchantment from the chosen effects.
        class CreateEffectFunctor
        {
        public:
            std::uint8_t     unk00[0x38];         // 00
            EnchantmentItem* createdEnchantment;  // 38
            std::uint8_t     unk40[0x18];         // 40
        };
        static_assert(sizeof(CreateEffectFunctor) == 0x58, "CreateEffectFunctor size");

        std::uint8_t                                 unk100[0x18];         // 100
        BSTArrayWithAccess<BSTSmartPointer<CategoryListEntry>> listEntries; // 118
        std::uint8_t                                 unk130[0x40];         // 130
        Selections                                   selected;             // 170
        InventoryEntryData*                          craftItemPreview;     // 1A0
        CreateEffectFunctor                          createEffectFunctor;  // 1A8
        std::uint8_t                                 unk200[0x8];          // 200
        std::uint32_t                                highlightIndex;       // 208
        Category                                     currentCategory;      // 20C
        std::uint8_t                                 unk210[0xE];          // 210
        bool                                         hasHighlightedEntry;  // 21E
    };
    static_assert(offsetof(EnchantConstructMenu, listEntries) == 0x118, "EnchantConstructMenu::listEntries offset");
    static_assert(offsetof(EnchantConstructMenu, selected) == 0x170, "EnchantConstructMenu::selected offset");
    static_assert(offsetof(EnchantConstructMenu, craftItemPreview) == 0x1A0, "EnchantConstructMenu::craftItemPreview offset");
    static_assert(offsetof(EnchantConstructMenu, highlightIndex) == 0x208, "EnchantConstructMenu::highlightIndex offset");
    static_assert(offsetof(EnchantConstructMenu, currentCategory) == 0x20C, "EnchantConstructMenu::currentCategory offset");
    static_assert(offsetof(EnchantConstructMenu, hasHighlightedEntry) == 0x21E, "EnchantConstructMenu::hasHighlightedEntry offset");
}
