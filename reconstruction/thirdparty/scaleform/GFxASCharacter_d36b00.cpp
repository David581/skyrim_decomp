// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community member names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd36b00 GFxASCharacter::Functiond36b00
// Adapted bodies: none
#include "GFxASCharacter_d36b00.h"

// If bit 19 is set: unless the root also has bit 19, hands this character's unk0C0 link to the nearest unk0B8 ancestor with bit 19 (or to the root when there is none); then clears the bit and the link and marks the root with bit 0x400.
void GFxASCharacter::Functiond36b00(GFxMovieRoot* a_movieRoot)
{
    if (HasFlagBit(19)) {
        if (!a_movieRoot->HasFlagBit(19)) {
            GFxASCharacter* ancestor = unk0B8;
            while (ancestor != nullptr && !ancestor->HasFlagBit(19)) {
                ancestor = ancestor->unk0B8;
            }
            if (ancestor != nullptr) {
                ancestor->unk0C0 = unk0C0;
            } else {
                a_movieRoot->unk2B68 = unk0C0;
            }
        }
        flags &= ~0x80000u;
        unk0C0 = nullptr;
        a_movieRoot->flags |= 0x400;
    }
}
