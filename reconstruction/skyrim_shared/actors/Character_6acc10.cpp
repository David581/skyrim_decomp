// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6acc10 Character::Function6acc10
// Adapted bodies: TestBit, similar to momusdigital/f3_decomp@f5bac1b src/f3staging/f3blk_004e0000_o2.cpp:49422 (CC0-1.0). The header's ExtraDataList::HasType follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/E/ExtraDataList.cpp:76 (MIT); that body was not opened.
#include "Character_6acc10.h"

// True for an actor that is not a mount and carries no extra data of the one type.
bool Character::Function6acc10()
{
    if (!TestBit(boolFlags, kIsAMountBit) && !extraList.HasType(kExtraType6acc10)) {
        return true;
    }
    return false;
}
