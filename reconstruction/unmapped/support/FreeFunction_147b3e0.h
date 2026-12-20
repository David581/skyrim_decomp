// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Owner147b3e0, Target147b3e0, Entry147b3e0, Function147b3e0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Entry147b3e0
{
    std::uint8_t unk00[464];          // 00
    // volatile: the target loads this shared flag before testing it; a plain member folds into a memory compare
    volatile std::uint8_t unk1D0;  // 1D0
    std::uint8_t unk1D1;              // 1D1
    // volatile: the target loads this shared flag before testing it; a plain member folds into a memory compare
    volatile std::uint8_t unk1D2;  // 1D2
};

struct Target147b3e0
{
    Entry147b3e0* unk00;  // 00
};

struct Owner147b3e0
{
    Target147b3e0* unk00;  // 00
};

bool Function147b3e0(const Owner147b3e0* a_self);  // compared: 0x147b3e0
