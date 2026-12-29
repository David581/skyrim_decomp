// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the sources of the included headers).
// Code origin: original, written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SoundCategoryRows_9ab8b0: STANDIN GUESS(low); a functor that builds the rows of a page of the settings menu, one for each sound category that the menu shows
// SoundCategoryRows_9ab8b0::operator(), arguments, value, rows, a_category, TestBit_9ab8b0, a_word, a_bit, kMenuBit, kMenuValueScale_18350a8: GUESS(low); bit 1 of the flags is kShouldAppearOnMenu in CommonLibSSE-NG
// kText_1978594, kText_1989920, kText_1989928: GUESS(low); as in unmapped/support/FreeFunction_9aa0f0.h: the present value, the number and the default value of a row
// g_string18eecd4: GUESS(low); as in KeyMappingCollector_9a8880.h
// BGSSoundCategory: from skyrim_shared/forms/ConcreteFormFactory_329070.h; BSContainer::ForEachResult: from bscore/ForEachResult.h; labelled there
// FxDelegateArgs: from FxDelegateArgs_94bb30.h; GFxValue: from GFxValue_9a8880.h; GFxMovieView: from GFxMovieView_9a8880.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/ForEachResult.h"
#include "../../skyrim_shared/forms/ConcreteFormFactory_329070.h"
#include "FxDelegateArgs_94bb30.h"
#include "GFxMovieView_9a8880.h"
#include "GFxValue_9a8880.h"

extern const char  g_string18eecd4[];        // external: 0x18eecd4
extern const char  kText_1978594[];          // external: 0x1978594
extern const char  kText_1989920[];          // external: 0x1989920
extern const char  kText_1989928[];          // external: 0x1989928
extern const float kMenuValueScale_18350a8;  // external: 0x18350a8

// Reads one bit of a flag word.
inline bool TestBit_9ab8b0(std::uint32_t a_word, std::uint32_t a_bit)
{
    return ((a_word >> a_bit) & 1) != 0;
}

// Builds the rows of the sound categories for the script that asked for them.
class SoundCategoryRows_9ab8b0
{
public:
    // The number of the flag that puts a category on the menu.
    static constexpr std::uint32_t kMenuBit = 1;

    BSContainer::ForEachResult operator()(BGSSoundCategory* a_category);  // compared: 0x9ab8b0

    const FxDelegateArgs& arguments;  // 00
    GFxValue              value;      // 08
    GFxValue&             rows;       // 20
};
static_assert(sizeof(SoundCategoryRows_9ab8b0) == 0x28, "SoundCategoryRows_9ab8b0 size");
