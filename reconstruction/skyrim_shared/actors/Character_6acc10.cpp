// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6acc10 Character::Function6acc10
// Adapted bodies: none
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (TestBit resembles it, found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; TestBit follows the project cookbook pattern)
// Community source: the header's ExtraDataList::HasType resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/E/ExtraDataList.cpp:76 (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it).
#include "Character_6acc10.h"

// True for an actor that is not a mount and carries no extra data of the one type.
bool Character::Function6acc10()
{
    if (!TestBit(boolFlags, kIsAMountBit) && !extraList.HasType(kExtraType6acc10)) {
        return true;
    }
    return false;
}
