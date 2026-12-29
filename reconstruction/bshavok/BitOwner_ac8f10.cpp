// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0xac8f10 BitOwner_ac8f10::SetBit
// CI hash: 0xac8f10 ?SetBit@BitOwner_ac8f10@@QEAAXH_N@Z
// Adapted bodies: none.
#include "BitOwner_ac8f10.h"

constexpr std::int32_t kBitsPerWordShift = 5;
constexpr std::int32_t kBitInWordMask = 0x1F;

// Turns one switch on or off.
void BitOwner_ac8f10::SetBit(std::int32_t a_index, bool a_on)
{
    if (a_on) {
        bits[a_index >> kBitsPerWordShift] |= 1 << (a_index & kBitInWordMask);
    } else {
        bits[a_index >> kBitsPerWordShift] &= ~(1 << (a_index & kBitInWordMask));
    }
}
