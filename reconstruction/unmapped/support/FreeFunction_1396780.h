// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Owner1396780, Function1396780: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Owner1396780
{
    std::uint8_t unk00[72];         // 00
    // volatile: the target loads this shared flag before testing it; a plain member folds into a memory compare
    volatile std::uint8_t unk48;  // 48
    // volatile: the target loads this shared flag before testing it; a plain member folds into a memory compare
    volatile std::uint8_t unk49;  // 49
};

bool Function1396780(const Owner1396780* a_self);  // compared: 0x1396780
