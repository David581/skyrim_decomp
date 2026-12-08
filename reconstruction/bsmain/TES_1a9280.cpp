// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and the labelled names only
// Adapted bodies: none
// 0x1a9280 TES::Function1a9280
// 0x1aa2d0 TES::Function1aa2d0
// 0x1aa2e0 TES::Function1aa2e0
// 0x1a2610 TES::Function1a2610
#include "TES_1a9280.h"

// Sets the flag that allows unused cells to be purged.
void TES::Function1a9280(bool a_allow)
{
    allowUnusedPurge = a_allow;
}

// Raises the counter at 0x2A8.
void TES::Function1aa2d0()
{
    ++unk2A8;
}

// Lowers the counter at 0x2A8.
void TES::Function1aa2e0()
{
    --unk2A8;
}

// Returns the current world space.
TESWorldSpace* TES::Function1a2610() const
{
    return worldSpace;
}
