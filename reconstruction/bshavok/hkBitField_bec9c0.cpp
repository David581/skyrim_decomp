// Source exposure: mixed (sibling-build symbol names; FNV sibling, named for a resemblance only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xbec9c0 hkBitField::fillUnusedBits
// CI hash: 0xbec9c0 ?fillUnusedBits@hkBitField@@QEAAXH@Z
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00d80000_o2.cpp:2321 resembles hkBitField::fillUnusedBits (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none.
#include "hkBitField_bec9c0.h"

// Gives the bits of the last word that lie behind the end of the field the value a_value.
void hkBitField::fillUnusedBits(int a_value)
{
    int lastWord = (numBits - 1) >> 5;
    std::uint32_t& word = words[lastWord];
    int usedBits = numBits - (lastWord << 5);
    if (usedBits < 32) {
        std::uint32_t unusedMask = 0xFFFFFFFFu << usedBits;
        if (a_value == 0) {
            word &= ~unusedMask;
        } else {
            word |= unusedMask;
        }
    }
}
