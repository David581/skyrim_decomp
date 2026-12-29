// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing; the sources of the included header).
// Code origin: original, written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BarterMenu, IMenu: EXE_RTTI STANDIN; it is a guess that the function belongs to the menu, since it rebuilds the list that the merged BarterMenu headers have at 30, for the merchant of g_handle3255bc4
// BarterMenu::itemList, ItemList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// ItemList::Function904f70: GUESS(low); as in the merged skyrim/interface/ItemList_904150.h
// TESForm, TESObjectREFR, ActorValueOwner, ActorValueOwner::GetActorValue, PlayerCharacter, GetInventoryChanges, InventoryChanges, TESDataHandler: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views
// BarterMenu::Function9026a0, ItemList::Function902cf0, TESDataHandler::Function1c22f0, ItemOwner9026a0, merchantItems, GetMerchantItems: GUESS(low); a merged header calls the data handler's pointer at DB8 a region manager, here it is passed on as a list of items
// merchant, isMerchant, kValue5D, kValue5E, HasValue, ActorPart98, a_*, owner, MerchantPointer, g_player3230778, g_dataHandler219ded8, g_handle3255bc4: GUESS(low)
// NiPointer, BSPointerHandle, BSHandleRefObject, HandleManager18ff80, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandle_7ec1f0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandle_7ec1f0.h"

class InventoryChanges;

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint64_t unk08[3];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// A placed object.
class TESObjectREFR :
    public TESForm,           // 00
    public BSHandleRefObject  // 20
{
public:
    InventoryChanges* GetInventoryChanges();  // callee at 0x22b2c0

    std::uint64_t unk30[13];  // 30
};
static_assert(sizeof(TESObjectREFR) == 0x98, "TESObjectREFR size");

// What an actor has between the placed object and its values.
class ActorPart98
{
public:
    virtual ~ActorPart98();  // 00

    std::uint64_t unk08[3];  // 08
};
static_assert(sizeof(ActorPart98) == 0x20, "ActorPart98 size");

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();                         // 00
    virtual float GetActorValue(std::uint32_t a_value);  // 01
};

class PlayerCharacter :
    public TESObjectREFR,   // 00
    public ActorPart98,     // 98
    public ActorValueOwner  // B8
{
public:
    // Whether one of the player's values is set at all.
    bool HasValue(std::uint32_t a_value) { return GetActorValue(a_value) != 0.0f; }
};
static_assert(sizeof(PlayerCharacter) == 0xC0, "PlayerCharacter size up to the values");

class TESDataHandler
{
public:
    void Function1c22f0(TESObjectREFR* a_merchant);  // callee at 0x1c22f0

    InventoryChanges* GetMerchantItems() const { return merchantItems; }

    std::uint64_t     unk000[439];    // 000
    InventoryChanges* merchantItems;  // DB8
};
static_assert(offsetof(TESDataHandler, merchantItems) == 0xDB8, "TESDataHandler::merchantItems offset");

extern PlayerCharacter* g_player3230778;                // rva: 0x3230778
extern TESDataHandler* g_dataHandler219ded8;            // rva: 0x219ded8
extern BSPointerHandle<TESObjectREFR> g_handle3255bc4;  // rva: 0x3255bc4

using MerchantPointer = BSPointerHandleSmartPointer<HandleManager18ff80<TESObjectREFR>>;

// Whose items are added to the list, and what decides which of them are shown.
struct ItemOwner9026a0
{
    static constexpr std::uint32_t kValue5D = 0x5D;
    static constexpr std::uint32_t kValue5E = 0x5E;

    explicit ItemOwner9026a0(BSPointerHandle<TESObjectREFR> a_merchant) :
        merchant(a_merchant),
        isMerchant(false),
        unk09(g_player3230778->HasValue(kValue5D)),
        unk0A(g_player3230778->HasValue(kValue5E))
    {
    }

    MerchantPointer merchant;    // 00
    bool            isMerchant;  // 08
    bool            unk09;       // 09
    bool            unk0A;       // 0A
};
static_assert(sizeof(ItemOwner9026a0) == 0x10, "ItemOwner9026a0 size");

// The list of items a menu shows.
struct ItemList
{
    void Function904f70();                                                        // callee at 0x904f70, empties the list
    void Function902cf0(InventoryChanges* a_items, const ItemOwner9026a0& a_owner);  // callee at 0x902cf0
};

class IMenu
{
public:
    virtual ~IMenu();  // 00

    std::uint64_t unk08[5];  // 08
};
static_assert(sizeof(IMenu) == 0x30, "IMenu size");

class BarterMenu : public IMenu
{
public:
    void Function9026a0();  // compared: 0x9026a0

    ItemList* itemList;  // 30
};
static_assert(offsetof(BarterMenu, itemList) == 0x30, "BarterMenu::itemList offset");
