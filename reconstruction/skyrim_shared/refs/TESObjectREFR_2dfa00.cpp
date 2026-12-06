// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x2dfa00 TESObjectREFR::Function2dfa00
// Adapted bodies: none known. The origin check reports TestBit as similar to the sibling body cited below (CC0-1.0), which was not opened; the helper was written from cookbook rule 16 and the pinned image listing.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422
#include "TESObjectREFR_2dfa00.h"

// TestBit: GUESS(low); a flag-word bit test by bit index, taking the word by value.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

void TESObjectREFR::Function2dfa00(void* a_arg)
{
    if (TestBit(g_settingsBlock->flags340, 1)) {
        if (extraList.Function164eb0()) {
            return;
        }
    }
    extraList.Function162670(a_arg);
}
