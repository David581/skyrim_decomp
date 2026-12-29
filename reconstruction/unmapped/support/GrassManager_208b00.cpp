// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the included headers, labelled there).
// Code origin: written from the pinned image listing; the clearing of the array follows the merged bscore/BSScrapArray.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x208b00 GrassManager_208b00::Function208b00
// CI hash: 0x208b00 ?Function208b00@GrassManager_208b00@@QEAAXXZ
// Adapted bodies: NodeArray_208b00::Clear from BSTArray::clear in bscore/BSScrapArray.h (MIT)
#include "GrassManager_208b00.h"

// Attaches the waiting grass objects to the grass node and empties the list, under the lock of the list.
void GrassManager_208b00::Function208b00()
{
    MemoryContextScope scope(kGrassContext208b00);
    LockHolder_208b00  holder(&waitingLock);

    for (std::uint32_t i = 0; i < waiting.size; ++i) {
        grassNode->AttachChild(waiting[i].get(), true);
    }
    waiting.Clear();
    Functionfe3b80();
}
