// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x27a5a0 TESObjectACTI::SaveGame
// Adapted bodies: none
#include "TESObjectACTI_27a5a0.h"

namespace
{
    // TestBit: GUESS(low); a flag-word bit test by bit index, taking the word by value.
    inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
    {
        return ((a_flags >> a_bit) & 1u) != 0;
    }
}

void TESObjectACTI::SaveGame(BGSSaveFormBuffer* a_buf)
{
    TESForm::SaveGame(a_buf);
    if (TestBit(a_buf->changeFlags, 2)) {
        a_buf->WriteName(fullName.GetFullName(), false);
    }
}
