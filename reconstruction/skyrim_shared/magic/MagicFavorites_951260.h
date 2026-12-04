// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MagicFavorites, ~MagicFavorites, pad09, pad0A, pad0C, spells, hotkeys, TESForm, BSTArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicFavorites::GetHotkeySlot, MagicFavorites::singletonFlag08: GUESS(low)
// BSTArray::data, BSTArray::capacity, BSTArray::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray::pad0C, BSTArray::pad14: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm;

template <class T>
struct BSTArray
{
    T*            data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t pad0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t pad14;     // 14
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

class MagicFavorites
{
public:
    virtual ~MagicFavorites();  // 00

    // Returns the hotkey slot a_form is bound to, or -1 when it has none.
    std::int8_t GetHotkeySlot(TESForm* a_form);

    std::uint8_t       singletonFlag08;  // 08
    std::uint8_t       pad09;            // 09
    std::uint16_t      pad0A;            // 0A
    std::uint32_t      pad0C;            // 0C
    BSTArray<TESForm*> spells;           // 10
    BSTArray<TESForm*> hotkeys;          // 28
};
static_assert(offsetof(MagicFavorites, hotkeys) == 0x28, "MagicFavorites::hotkeys offset");
static_assert(sizeof(MagicFavorites) == 0x40, "MagicFavorites size");
