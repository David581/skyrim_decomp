// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TestBit (momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422, CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (bit-test helper).
// ScrollItem, SpellItem, TESModelTextureSwap, BGSDestructibleObjectForm, BGSPickupPutdownSounds: EXE_RTTI
// formFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ScrollItem::Function154940, SpellItem::Function155260, TESModelTextureSwap::Function1ed110, BGSDestructibleObjectForm::Function1d2dc0, BGSPickupPutdownSounds::Function1db770, TestBit, modelSwap, destructible, pickupSounds, unk00, unk08, unk14: GUESS(low); the components are members here although the image makes them bases
#pragma once

#include <cstddef>
#include <cstdint>

class ScrollItem;

// TestBit: GUESS(low); a flag-word bit test by bit index, taking the word by value.
inline bool TestBit(std::uint32_t a_word, std::uint32_t a_bit)
{
    return ((a_word >> a_bit) & 1) != 0;
}

class TESModelTextureSwap
{
public:
    void Function1ed110(ScrollItem* a_owner);

    std::uint8_t unk00[0x38];
};

class BGSDestructibleObjectForm
{
public:
    void Function1d2dc0(ScrollItem* a_owner);

    std::uint8_t unk00[0x10];
};

class BGSPickupPutdownSounds
{
public:
    void Function1db770(ScrollItem* a_owner);

    std::uint8_t unk00[0x18];
};

class SpellItem
{
public:
    void Function155260();

    void*         unk00;
    std::uint8_t  unk08[0x8];
    // 10
    std::uint32_t formFlags;
    std::uint8_t  unk14[0xD4];
};
static_assert(sizeof(SpellItem) == 0xE8, "spell item stand-in size");

class ScrollItem : public SpellItem
{
public:
    // Unless bit 3 of the form flags is set, runs the component setups and then the spell item's own setup.
    void Function154940();  // compared: 0x154940

    TESModelTextureSwap       modelSwap;
    BGSDestructibleObjectForm destructible;
    BGSPickupPutdownSounds    pickupSounds;
};
static_assert(offsetof(ScrollItem, destructible) == 0x120, "destructible position");
static_assert(offsetof(ScrollItem, pickupSounds) == 0x130, "pickup sounds position");
