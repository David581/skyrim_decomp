// Source exposure: mixed (community declarations: CommonLibSSE-NG and the Address Library database; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and community declarations; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FavoritesMenu, FxDelegateHandler, BGSEquipSlot: EXE_RTTI
// FxDelegateArgs, _responseID, _handler, _movieView, _args, _numArgs, GFxValue, _objectInterface, _type, _value, kNumber, kTypeMask, IsNumber, GetNumber: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSDefaultObjectManager::GetLeftHandEquip, BGSDefaultObjectManager::GetRightHandEquip: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// FavoritesMenu::OnSetEquipHand, FavoritesMenu::ApplyEquipHand, handPick, callArgs, kRightHandPick, kLeftHandPick, BGSDefaultObjectManager: GUESS(low)
// Adapted bodies: none
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GFxValue.h:330 and :337, for GFxValue::IsNumber and GetNumber (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSEquipSlot;

class BGSDefaultObjectManager
{
public:
    static BGSEquipSlot* GetLeftHandEquip();
    static BGSEquipSlot* GetRightHandEquip();
};

class GFxValue
{
public:
    static constexpr std::uint32_t kNumber = 3;
    static constexpr std::uint32_t kTypeMask = 0x8F;

    bool IsNumber() const { return (_type & kTypeMask) == kNumber; }
    double GetNumber() const { return _value; }

    void* _objectInterface;
    // 08
    std::uint32_t _type;
    // 10
    double _value;
};
static_assert(0x18 == sizeof(GFxValue), "one script value");

class FxDelegateHandler
{
};

class FxDelegateArgs
{
public:
    // 00
    GFxValue _responseID;
    // 18
    FxDelegateHandler* _handler;
    // 20
    void* _movieView;
    // 28
    const GFxValue* _args;
    // 30
    std::uint32_t _numArgs;
};

class FavoritesMenu : public FxDelegateHandler
{
public:
    // The script passes the hand to equip into: zero for the right hand, one for the left.
    static constexpr double kRightHandPick = 0.0;
    static constexpr double kLeftHandPick = 1.0;

    // Script callback: picks the equip slot named by the first argument; with no usable argument, no slot.
    static void OnSetEquipHand(const FxDelegateArgs& callArgs);

    void ApplyEquipHand(BGSEquipSlot* handSlot);
};
