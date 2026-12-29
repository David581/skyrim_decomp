// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: original, written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CraftingSubMenus::CraftingSubMenu, FxDelegateHandler, GRefCountImplCore, BSTEventSink, TESFurniture, TESFurnitureEvent: EXE_RTTI STANDIN; declared again: the merged CraftingSubMenu_91c1f0.h has the head without a constructor and its own movie type, and ConstructibleObjectMenu_9194a0.h only declares this constructor
// CraftingSubMenu::view, furniture, itemCard, bottomBar, craftingMenu, itemList, entryList, itemInfo, bottomBarInfo, additionalDescription, menuName, buttonText, CraftingSubMenu::unk0F8, BottomBar, ItemCard, Inventory3DManager, Inventory3DManager::Begin3D, ScriptEventSourceHolder, GetScriptEventSourceHolder: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// BottomBar::obj, ItemCard::obj, infoText, ItemCard::unk28, ItemCard::view, BSString, _refCount, BSTEventSource, BSTEventSource::AddEventSink: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); BSString is the short name of the community BSStringT
// BSString::data, BSString::size, BSString::capacity, unk000, furnitureEvents, BSTEventSource::unk00, BSTEventSink::Slot01, g_inventory3DManager, CraftingSubMenu::SetButtonText, HoldsObject, a_value, GameSettingCollection, g_setting20abe08, g_setting20abe68, g_setting20afa50, kText_*, a_*: GUESS(low)
// MemoryManager: from bscore/MemoryManager.h; SettingT: from bsmain/SettingT.h; GFxValue: from bsscaleform/GFxValue.h; GFxMovieView, GPtr: from bsscaleform/GFxMovieView_907130.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "bsmain/SettingT.h"
#include "bsscaleform/GFxMovieView_907130.h"
#include "bsscaleform/GFxValue.h"

class GameSettingCollection;
class TESFurniture;
struct TESFurnitureEvent;

// Holds the same object with a reference of its own. The merged header leaves this constructor without a body.
template <class T>
inline GPtr<T>::GPtr(const GPtr& a_source)
{
    if (a_source.object) {
        a_source.object->AddRef();
    }
    object = a_source.object;
}

// Whether a script value refers to a plain object, an array or a clip on the stage.
inline bool HoldsObject(const GFxValue& a_value)
{
    return (a_value.type & GFxValue::kTypeMask) == GFxValue::kObject || a_value.IsArray() || a_value.IsDisplayObject();
}

// The reference-counted head that Scaleform classes share.
class GRefCountImplCore
{
public:
    // Starts with the reference of its maker.
    GRefCountImplCore() : _refCount(1) {}
    virtual ~GRefCountImplCore();  // 00; callee at 0xcf3100

    // volatile: Scaleform's reference count is updated by interlocked operations
    volatile std::uint32_t _refCount;  // 08
};
static_assert(sizeof(GRefCountImplCore) == 0x10, "GRefCountImplCore size");

class FxDelegateHandler : public GRefCountImplCore
{
public:
    // Nothing of its own to release; written out because the image has the step.
    ~FxDelegateHandler() override {}
};
static_assert(sizeof(FxDelegateHandler) == 0x10, "FxDelegateHandler size");

// Receives the events of one kind.
template <class Event>
class BSTEventSink
{
public:
    // Nothing to release; written out because the base is polymorphic.
    virtual ~BSTEventSink() {}
    virtual void Slot01();  // 01
};

// Sends the events of one kind to its sinks.
template <class Event>
class BSTEventSource
{
public:
    void AddEventSink(BSTEventSink<Event>* a_sink);  // callee at 0x7b49d0 for the furniture events

    std::uint8_t unk00[0x58];  // 00
};
static_assert(sizeof(BSTEventSource<TESFurnitureEvent>) == 0x58, "BSTEventSource size");

// The event sources the scripts use.
class ScriptEventSourceHolder
{
public:
    std::uint8_t                      unk000[0x528];    // 000
    BSTEventSource<TESFurnitureEvent> furnitureEvents;  // 528
};
static_assert(offsetof(ScriptEventSourceHolder, furnitureEvents) == 0x528, "furnitureEvents offset");

ScriptEventSourceHolder* GetScriptEventSourceHolder();  // compared callee: 0x1da8f0

// Shows the model of an item in a menu.
class Inventory3DManager
{
public:
    void Begin3D(std::uint32_t a_mode);  // compared callee: 0x93d990
};

extern Inventory3DManager* g_inventory3DManager;  // rva: 0x32309f8

// The names of the parts of the movie.
extern const char kText_17f0de4[];
extern const char kText_1973910[];
extern const char kText_1973920[];
extern const char kText_1973930[];
extern const char kText_1973940[];
extern const char kText_1973950[];
extern const char kText_1973968[];
extern const char kText_1973988[];
extern const char kText_1973998[];
extern const char kText_19739a8[];

// The texts of the buttons.
extern SettingT<GameSettingCollection> g_setting20abe08;
extern SettingT<GameSettingCollection> g_setting20abe68;
extern SettingT<GameSettingCollection> g_setting20afa50;

// A text the engine can change.
class BSString
{
public:
    ~BSString();  // callee at 0x10d6a0

    char*         data;      // 00
    std::uint16_t size;      // 08
    std::uint16_t capacity;  // 0A
};
static_assert(sizeof(BSString) == 0x10, "BSString size");

// The card that describes an item.
class ItemCard
{
public:
    explicit ItemCard(const GPtr<GFxMovieView>& a_view);  // callee at 0x947110

    // Cards live in the heap of the game.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    GFxValue           obj;       // 00
    BSString           infoText;  // 18
    BSString           unk28;     // 28
    GPtr<GFxMovieView> view;      // 38
};
static_assert(sizeof(ItemCard) == 0x40, "ItemCard size");

// The bar at the lower edge of a menu.
class BottomBar
{
public:
    explicit BottomBar(const GPtr<GFxMovieView>& a_view);  // compared callee: 0x966cc0

    // Bars live in the heap of the game.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    GFxValue obj;  // 00
};
static_assert(sizeof(BottomBar) == 0x18, "BottomBar size");

namespace CraftingSubMenus
{
    // The part that the menus of all crafting stations share.
    class CraftingSubMenu : public FxDelegateHandler, public BSTEventSink<TESFurnitureEvent>
    {
    public:
        CraftingSubMenu(const GPtr<GFxMovieView>& a_view, TESFurniture* a_furniture, const GFxValue& a_menuName);  // compared: 0x91abb0
        ~CraftingSubMenu() override;                                                                            // compared callee: 0x91c1f0

        // Puts a text on one of the buttons.
        void SetButtonText(std::uint32_t a_index, const char* a_text) { buttonText.SetElement(a_index, GFxValue(a_text)); }

        GPtr<GFxMovieView> view;                   // 018
        TESFurniture*      furniture;              // 020
        ItemCard*          itemCard;               // 028
        BottomBar*         bottomBar;              // 030
        GFxValue           craftingMenu;           // 038
        GFxValue           itemList;               // 050
        GFxValue           entryList;              // 068
        GFxValue           itemInfo;               // 080
        GFxValue           bottomBarInfo;          // 098
        GFxValue           additionalDescription;  // 0B0
        GFxValue           menuName;               // 0C8
        GFxValue           buttonText;             // 0E0
        bool               unk0F8;                 // 0F8
    };
    static_assert(offsetof(CraftingSubMenu, itemCard) == 0x28, "CraftingSubMenu::itemCard offset");
    static_assert(offsetof(CraftingSubMenu, craftingMenu) == 0x38, "CraftingSubMenu::craftingMenu offset");
    static_assert(offsetof(CraftingSubMenu, buttonText) == 0xE0, "CraftingSubMenu::buttonText offset");
    static_assert(sizeof(CraftingSubMenu) == 0x100, "CraftingSubMenu size");
}
