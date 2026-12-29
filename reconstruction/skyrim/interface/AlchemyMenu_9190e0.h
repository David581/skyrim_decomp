// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names and siblings named by the origin check through the included merged headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; script values, arrays and the pooled string come from the included merged headers; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// CraftingSubMenus::CraftingSubMenu, CraftingSubMenus::AlchemyMenu: EXE_RTTI STANDIN; the merged headers of the classes have no constructors
// view, furniture, itemCard, unk030, craftingMenu, itemList, entryList, itemInfo, bottomBarInfo, additionalDescription, menuName, buttonText, unk0F8, ingredientEntries, selectedIndexes, potionCreationData, categories, resultPotionEntry, resultPotion, currentIngredientIdx, newRecipeFormatString, playerHasPurityPerk, PotionCreationData, MenuIngredientEntry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetDescription: as in the merged skyrim/interface/ConstructibleObjectMenu_9264c0.h; UpdateCraftingInfo: as in the merged skyrim/interface/CraftingSubMenu_922000.h
// CreateEmptyItem, SelectedIndexStorage, SelectedIndexArray, UsableEffectArray, CreatedItemPtr9190e0, CreatedItemManager9190e0, PotionEffect9190e0, FormatText118990, ApplyPerkEntryPoint38cff0, Function* names, k* constants, g_* globals, unk* fields, all other names: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSTArray_ce0980.h"
#include "bscore/BSTEventSink.h"
#include "skyrim/interface/GFxValue_9187f0.h"
#include "skyrim/interface/IMenu.h"

class InventoryEntryData;
class ItemCard;
class PlayerCharacter;
class TESFurniture;
struct TESFurnitureEvent;

constexpr std::uint32_t kAlchemySkill = 0x10;
constexpr std::uint32_t kPurifyIngredientsEntryPoint = 0x49;

extern const char  kAlchemyName_18a63d8[];         // 0x18a63d8, the name of the menu for the movie
extern const char  kTwoTextFormat_1817258[];       // 0x1817258, puts two texts together
extern const char  kCategoryListName_1973b00[];    // 0x1973b00, the name of a member of the movie's menu
extern const char  kColorFormat_1974050[];         // 0x1974050, puts a text into a color
extern const char  kSetFilterModeName_1974070[];   // 0x1974070, the name of a function of the movie's menu
extern const char* g_text20b00e8;                  // data at 0x20b00e8, the text of a setting
extern const char* g_text20b0100;                  // data at 0x20b0100, the text of a setting
extern const char* g_text20b0118;                  // data at 0x20b0118, the text of a setting
extern const char* g_text20b0160;                  // data at 0x20b0160, the text of a setting
extern PlayerCharacter* g_player3230778;           // data at 0x3230778

// A function of the C runtime, which does not throw.
extern "C" int FormatText118990(char* a_buffer, std::size_t a_size, const char* a_format, ...);  // callee at 0x118990

void ApplyPerkEntryPoint38cff0(std::uint32_t a_entryPoint, PlayerCharacter* a_owner, ...);  // callee at 0x38cff0

// One effect of a potion.
class PotionEffect9190e0
{
public:
    ~PotionEffect9190e0();  // callee at 0x148380

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};

class CreatedItem9190e0;

// One owner of an item the player made.
class CreatedItemPtr9190e0
{
public:
    CreatedItemPtr9190e0() : item(nullptr) {}
    ~CreatedItemPtr9190e0();  // callee at 0x36d550

    CreatedItem9190e0* item;  // 00
};

class CreatedItemManager9190e0
{
public:
    // Presumably makes the item that has the given effects.
    void Function63f270(CreatedItemPtr9190e0& a_item, const BSTArray<PotionEffect9190e0>& a_effects);  // callee at 0x63f270
};

extern CreatedItemManager9190e0* g_createdItems219e588;  // data at 0x219e588

// The storage of the selected indexes; it starts with room for four of them in the object itself.
class SelectedIndexStorage
{
public:
    SelectedIndexStorage() : capacity(0), isLocal(1) {}

    std::uint32_t capacity : 31;  // 00
    std::uint32_t isLocal : 1;    // 00
    union
    {
        void*         heap;
        std::uint32_t local[4];
    };  // 08
};
static_assert(sizeof(SelectedIndexStorage) == 0x18, "SelectedIndexStorage size");

class SelectedIndexArray : public SelectedIndexStorage, public BSTArrayBase
{
public:
    SelectedIndexArray() {}
    ~SelectedIndexArray();  // callee at 0x91bec0
};

namespace CraftingSubMenus
{
    // The part that the menus of all crafting stations share.
    class CraftingSubMenu : public FxDelegateHandler, public BSTEventSink<TESFurnitureEvent>
    {
    public:
        CraftingSubMenu(const GPtr<GFxMovieView>& a_view, TESFurniture* a_furniture, const GFxValue& a_name);  // callee at 0x91abb0
        ~CraftingSubMenu() override;                              // 00; callee at 0x91c1f0
        void Accept(CallbackProcessor* a_processor) override;     // 01
        virtual void Unk_02();                                    // 02
        virtual void Unk_03();                                    // 03
        virtual bool HasItemPreview();                            // 04
        virtual bool ProcessUserEvent(BSFixedString* a_control);  // 05
        virtual void Unk_06();                                    // 06
        virtual void SetItemCardInfo(ItemCard* a_itemCard);       // 07
        BSEventNotifyControl ProcessEvent(const TESFurnitureEvent* a_event, BSTEventSource<TESFurnitureEvent>* a_source) override;

        void SetDescription(const char* a_text);         // callee at 0x9264c0
        void UpdateCraftingInfo(std::uint32_t a_skill);  // callee at 0x922000

        GFxMovieView* view;                   // 018
        TESFurniture* furniture;              // 020
        ItemCard*     itemCard;               // 028
        GFxValue*     unk030;                 // 030
        GFxValue      craftingMenu;           // 038
        GFxValue      itemList;               // 050
        GFxValue      entryList;              // 068
        GFxValue      itemInfo;               // 080
        GFxValue      bottomBarInfo;          // 098
        GFxValue      additionalDescription;  // 0B0
        GFxValue      menuName;               // 0C8
        GFxValue      buttonText;             // 0E0
        bool          unk0F8;                 // 0F8
    };
    static_assert(sizeof(CraftingSubMenu) == 0x100, "CraftingSubMenu size");

    // The menu of the alchemy table.
    class AlchemyMenu : public CraftingSubMenu
    {
    public:
        // One ingredient of the player.
        struct MenuIngredientEntry
        {
            ~MenuIngredientEntry();

            InventoryEntryData* ingredient;  // 00
            std::uint64_t       unk08;       // 08
        };

        class UsableEffectArray : public BSTArray<std::uint64_t>
        {
        public:
            UsableEffectArray() {}
            ~UsableEffectArray();  // callee at 0x91c5b0
        };

        // What the chosen ingredients can make.
        struct PotionCreationData
        {
            explicit PotionCreationData(BSTArray<MenuIngredientEntry>* a_entries) : ingredientEntries(a_entries) {}

            UsableEffectArray              usableEffectsMaps;  // 00
            BSTArray<MenuIngredientEntry>* ingredientEntries;  // 18
        };

        AlchemyMenu(const GPtr<GFxMovieView>& a_view, TESFurniture* a_furniture);  // compared: 0x9190e0
        ~AlchemyMenu() override;                                                   // 00

        void Function920fd0();                      // callee at 0x920fd0
        void Function9269e0(std::int32_t a_index);  // callee at 0x9269e0

        // Makes the item for a potion without effects.
        void CreateEmptyItem()
        {
            BSTArray<PotionEffect9190e0> effects;
            g_createdItems219e588->Function63f270(unk178, effects);
        }

        BSTArray<MenuIngredientEntry> ingredientEntries;      // 100
        SelectedIndexArray            selectedIndexes;        // 118
        PotionCreationData            potionCreationData;     // 138
        GFxValue                      categories;             // 158
        InventoryEntryData*           resultPotionEntry;      // 170
        CreatedItemPtr9190e0          unk178;                 // 178
        CreatedItemPtr9190e0          resultPotion;           // 180
        std::uint32_t                 currentIngredientIdx;   // 188
        BSFixedString                 newRecipeFormatString;  // 190
        bool                          playerHasPurityPerk;    // 198
    };
    static_assert(offsetof(AlchemyMenu, potionCreationData) == 0x138, "AlchemyMenu::potionCreationData offset");
    static_assert(offsetof(AlchemyMenu, playerHasPurityPerk) == 0x198, "AlchemyMenu::playerHasPurityPerk offset");
    static_assert(sizeof(AlchemyMenu) == 0x1A0, "AlchemyMenu size");
}
