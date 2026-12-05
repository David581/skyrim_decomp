// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x22a920 InventoryEntryData::Function22a920
// Adapted bodies: none
#include "InventoryEntryData_22a920.h"

// Hands the caller's argument and the entry's object to every extra-data list in the chain,
// skipping empty links.
void InventoryEntryData::Function22a920(PassedArgument22a920* passed)
{
    for (ExtraChainLink22a920* link = extraLists; link != nullptr; link = link->following) {
        if (link->list != nullptr) {
            link->list->Function178f70(passed, object);
        }
    }
}
