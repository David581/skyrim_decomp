// Source exposure: mixed (community headers; CrashLogger PDB names; the sources of the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GiftMenu, ItemList, ItemCard, ItemList::Item, view, root, entryList, items, unk50, itemList, itemCard, obj: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// TESForm, TESObjectREFR, Actor, InventoryChanges, TESBoundObject, GFxMovieView: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::MakeInventoryChanges, TESObjectREFR::GetInventoryChanges: CRASHLOGGER_PDB(59818@2026.10.24)
// FxResponseArgsBase, FxResponseArgs: EXE_RTTI
// FxResponseArgsBase::GetValues, FxResponseArgs::GetValues, FxDelegate, FxDelegate::Invoke2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IMenu: EXE_RTTI STANDIN
// IMenu::uiMovie, IMenu::depthPriority, IMenu::menuFlags, IMenu::inputContext, IMenu::fxDelegate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HandleManager18ff80, HandleManager18ff80::GetSmartPointer, ActorPointer18ff80: STANDIN GUESS(low); as in the merged GiftMenu_930840.h
// GiftMenu::RefillItemList, GiftMenu::Function9308d0, ItemList::ClearItems, ItemList::Function903920, ItemList::Function930c80, FillItemList930a00, ItemFilter930a00, ItemFilter930c80, GiftBuyer: GUESS(low); as in the merged GiftMenu_930840.h, GiftMenu_9308d0.h and GiftMenu_92fb30.h
// g_gifterHandle3256688, g_receiverHandle325668c: GUESS(low); as in the merged GiftMenu_92fb30.h
// GiftMenu::Function930390, GiftBuyer::Function90f870, ItemList::SortArray, ItemList::SortItems, ItemList::ForEachItem, ItemList::InvalidateListData, ItemSorter903340, ItemSorter903200, ItemSorter9030c0, QuickSortItems, Prepare, PrepareAll, kListMethodName196f638: GUESS(low)
// numValues, values, ascending, changedObjects, a_*, unk*: GUESS(low)
// InventoryEntryData, StandardItemData, objDesc, StandardItemData::owner, ItemList::Item::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0980.h"
#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"
#include "GFxValue_9a8880.h"

class GFxMovieView;
class InventoryChanges;
class InventoryEntryData;
class TESBoundObject;
struct ItemCard;

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint64_t unk08[3];  // 08
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    InventoryChanges* GetInventoryChanges() const;  // callee at 0x22b2c0
    InventoryChanges* MakeInventoryChanges();       // callee at 0x22b2e0
};

class Actor : public TESObjectREFR
{
};

template <class T>
class HandleManager18ff80
{
public:
    using value_type = T;

    // noinline: own body at 0x18ff80; the image calls it out of line from every function that uses this manager
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

using ActorPointer18ff80 = BSPointerHandleSmartPointer<HandleManager18ff80<Actor>>;

extern BSPointerHandle<Actor> g_gifterHandle3256688;    // data at 0x3256688
extern BSPointerHandle<Actor> g_receiverHandle325668c;  // data at 0x325668c
extern const char             kListMethodName196f638[];  // data at 0x196f638

class FxResponseArgsBase
{
public:
    virtual ~FxResponseArgsBase() {}                           // 00
    virtual std::uint32_t GetValues(GFxValue** a_params) = 0;  // 01
};

template <std::uint32_t N>
class FxResponseArgs : public FxResponseArgsBase
{
public:
    // Starts with only the reserved value.
    FxResponseArgs() : numValues(1) {}
    virtual std::uint32_t GetValues(GFxValue** a_params);

    GFxValue      values[N + 1];  // 08
    std::uint32_t numValues;
};

class FxDelegate
{
public:
    static void Invoke2(GFxMovieView* a_movie, const char* a_methodName, FxResponseArgsBase& a_args);  // callee at 0x117a9d0
};

struct ItemFilter930c80
{
};

struct ItemFilter930a00
{
};

class GiftBuyer;

// What the list shows of one entry of an inventory.
class StandardItemData
{
public:
    virtual ~StandardItemData();  // 00

    InventoryEntryData* objDesc;  // 08
    std::uint32_t       owner;    // 10
    std::uint32_t       unk14;    // 14
};
static_assert(sizeof(StandardItemData) == 0x18, "StandardItemData size");

struct ItemList
{
    struct Item
    {
        StandardItemData data;  // 00
        GFxValue         obj;   // 18
    };

    void ClearItems();                                        // callee at 0x904f70
    void Function903920(TESBoundObject* const& a_object);     // callee at 0x903920
    void Function930c80(InventoryChanges* a_changes, TESBoundObject* a_object, const ItemFilter930c80& a_filter);  // callee at 0x930c80

    // Sorts a whole array of items in place; one item or none is already in order.
    template <class Sorter>
    static void SortArray(BSTArray<Item*>& a_items, Sorter& a_sorter)
    {
        if (a_items.size() > 1) {
            QuickSortItems(a_items, a_sorter, 0, a_items.size() - 1);
        }
    }

    // Sorts the items and fills the script's array again in the new order.
    template <class Sorter>
    void SortItems(Sorter a_sorter)
    {
        entryList.ClearElements();
        a_sorter.PrepareAll(items);
        SortArray(items, a_sorter);
        for (BSTArrayConstIterator<Item*> it = items.begin(); it != items.end(); ++it) {
            entryList.PushBack((*it)->obj);
        }
        unk50 = false;
    }

    // Shows each item to the visitor until it asks to stop.
    void ForEachItem(GiftBuyer& a_visitor);

    // Tells the movie that the list's data has changed.
    void InvalidateListData()
    {
        FxResponseArgs<0> args;
        FxDelegate::Invoke2(view, kListMethodName196f638, args);
    }

    GFxMovieView*   view;       // 00
    GFxValue        root;       // 08
    GFxValue        entryList;  // 20
    BSTArray<Item*> items;      // 38
    bool            unk50;      // 50
};
static_assert(offsetof(ItemList, entryList) == 0x20, "ItemList::entryList offset");
static_assert(offsetof(ItemList, items) == 0x38, "ItemList::items offset");
static_assert(offsetof(ItemList, unk50) == 0x50, "ItemList::unk50 offset");
static_assert(offsetof(ItemList::Item, obj) == 0x18, "ItemList::Item::obj offset");

// The orders the list can be put in; the flag turns the order around.
struct ItemSorter903340
{
    // This order needs nothing from an item beforehand.
    void PrepareAll(const BSTArray<ItemList::Item*>&) {}

    bool ascending;  // 00
};

struct ItemSorter903200
{
    void Prepare(ItemList::Item* a_item);  // callee at 0x9401d0

    // Readies every item for this order.
    void PrepareAll(const BSTArray<ItemList::Item*>& a_items)
    {
        for (ItemList::Item* item : a_items) {
            Prepare(item);
        }
    }

    bool ascending;  // 00
};

struct ItemSorter9030c0
{
    void Prepare(ItemList::Item* a_item);  // callee at 0x940240

    // Readies every item for this order.
    void PrepareAll(const BSTArray<ItemList::Item*>& a_items)
    {
        for (ItemList::Item* item : a_items) {
            Prepare(item);
        }
    }

    bool ascending;  // 00
};

void QuickSortItems(BSTArray<ItemList::Item*>& a_items, ItemSorter903340& a_sorter, std::uint32_t a_first, std::uint32_t a_last);  // callee at 0x903340
void QuickSortItems(BSTArray<ItemList::Item*>& a_items, ItemSorter903200& a_sorter, std::uint32_t a_first, std::uint32_t a_last);  // callee at 0x903200
void QuickSortItems(BSTArray<ItemList::Item*>& a_items, ItemSorter9030c0& a_sorter, std::uint32_t a_first, std::uint32_t a_last);  // callee at 0x9030c0

void FillItemList930a00(ItemList* a_itemList, InventoryChanges* a_changes, const ItemFilter930a00& a_filter);  // callee at 0x930a00

class GiftBuyer
{
public:
    GiftBuyer(const BSPointerHandle<Actor>* a_primary, const BSPointerHandle<Actor>* a_fallback);  // callee at 0x90f790
    BSContainer::ForEachResult Function90f870(ItemList::Item* a_item);                            // callee at 0x90f870

    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
    bool  unk10;  // 10
};

// Shows each item to the visitor until it asks to stop.
inline void ItemList::ForEachItem(GiftBuyer& a_visitor)
{
    if (!unk50) {
        for (Item* item : items) {
            if (a_visitor.Function90f870(item) != BSContainer::ForEachResult::kContinue) {
                break;
            }
        }
    }
}

class IMenu
{
public:
    virtual ~IMenu();  // 00

    void*         unk08;          // 08
    GFxMovieView* uiMovie;        // 10
    std::int8_t   depthPriority;  // 18
    std::uint8_t  unk19;          // 19
    std::uint16_t unk1A;          // 1A
    std::uint32_t menuFlags;      // 1C
    std::uint32_t inputContext;   // 20
    FxDelegate*   fxDelegate;     // 28
};
static_assert(sizeof(IMenu) == 0x30, "IMenu size");

class GiftMenu : public IMenu
{
public:
    void Function930390();  // compared: 0x930390

    // Empties the item list and lists the giver's inventory again.
    inline void RefillItemList();
    // Lists again the objects that have changed hands.
    inline void Function9308d0();

    GFxValue                  root;            // 30
    ItemList*                 itemList;        // 48
    ItemCard*                 itemCard;        // 50
    BSTArray<TESBoundObject*> changedObjects;  // 58
    std::uint32_t             unk70;           // 70
    std::int32_t              unk74;           // 74
};
static_assert(offsetof(GiftMenu, itemList) == 0x48, "GiftMenu::itemList offset");
static_assert(offsetof(GiftMenu, changedObjects) == 0x58, "GiftMenu::changedObjects offset");
static_assert(offsetof(GiftMenu, unk74) == 0x74, "GiftMenu::unk74 offset");
