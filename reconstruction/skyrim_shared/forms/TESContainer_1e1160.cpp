// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1e1160 TESContainer::`scalar deleting destructor'
// CI hash: 0x1e1160 ??_GTESContainer@@UEAAPEAXI@Z
// Adapted bodies: none
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tescontainer.cpp:105 (TESContainer::~TESContainer resembles it; found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00520000_o2.cpp:23535 (TESContainer::~TESContainer resembles it; found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
#include "TESContainer_1e1160.h"

TESContainer::TESContainer()
{
    ownedEntries = nullptr;
    entryCount = 0;
    unk14 = 0;
}

// Defined here so the deleting destructor is emitted beside the vftable.
TESContainer::~TESContainer()
{
    Function1e0360();
}
