// Source exposure: mixed (the pinned image listing; community headers; sibling sources through the included headers, for resemblance only; the sources of the included headers, named there).
// Code origin: written after the merged skyrim/interface/InventoryMenu_945050.cpp (0x945050), which calls the same movie function; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0x945050 (skyrim/interface/InventoryMenu_945050.cpp)
// BarterMenu: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial view; that the function belongs to it is a guess, from the merchant that it names
// BarterMenu::Function901d20, HandleManager18ff80, value_type, a_handle, a_out, g_methodName196f5b8: GUESS(low)
// TESObjectREFR, TESObjectREFR::GetDisplayFullName, TESForm, PlayerCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// TESObjectREFR::GetReferenceName: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the name merged units use
// TESForm::unk08, TESForm::unk10, TESForm::unk18, g_merchant3255bc4, g_player3230778: GUESS(low)
// BSHandleRefObject, BSPointerHandle, BSPointerHandleLookup, BSPointerHandleSmartPointer, NiPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// IMenu, FxResponseArgsList, FxDelegate, Function9404e0: from skyrim/interface/FreeFunction_9404e0.h and IMenu_945050.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/interface/FreeFunction_9404e0.h"
#include "skyrim/interface/IMenu_945050.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    const char* GetDisplayFullName();      // callee at 0x2f08d0
    const char* GetReferenceName() const;  // callee at 0x2f0b30
};
static_assert(offsetof(TESObjectREFR, refCount) == 0x28, "TESObjectREFR::refCount offset");

// Looks references up through a third copy of the lookup.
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

// The player. Partial view: no members beyond its base.
class PlayerCharacter : public TESObjectREFR
{
};

extern BSPointerHandle<TESObjectREFR> g_merchant3255bc4;         // data at 0x3255bc4; presumably who the player trades with
extern PlayerCharacter*               g_player3230778;           // data at 0x3230778
extern const char                     g_methodName196f5b8[];     // rva: 0x196f5b8

// Partial view: the menu for trading.
class BarterMenu : public IMenu
{
public:
    void Function901d20();  // compared: 0x901d20
};
