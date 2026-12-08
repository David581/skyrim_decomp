// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x2dfa00 TESObjectREFR::Function2dfa00
// Adapted bodies: none; TestBit is the cookbook flag-test helper (docs/matching-cookbook.md rule 16)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (TestBit resembles it; found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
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
