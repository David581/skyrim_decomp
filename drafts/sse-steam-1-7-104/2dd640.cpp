// Near miss: 24.82% | control-flow
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2dd640 OwnedEntryArray2dd640::Function2dd640
// Adapted bodies: none
#include "include/2dd640/TESObjectREFR_2dd640.h"

void OwnedEntryArray2dd640::Function2dd640()
{
    if (!empty()) {
        for (Entry2dd640* entry : *this) {
            delete entry;
        }
        clear();
    }
}
