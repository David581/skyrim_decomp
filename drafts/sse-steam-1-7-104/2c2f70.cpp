// Near miss: 100.0% | eh-frame
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the lock stand-in and its
// unlock body follow the shared header skyrim_shared/world/TESObjectCELL.h (labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2c2f70 TESObjectCELL::Function2c2f70
// Adapted bodies: none
#include "include/2c2f70/TESObjectCELL_2c2f70.h"

#include "../../reconstruction/bscore/AutoMemContext.h"

// Guess: hands the message to the cell's queue under the cell lock, inside the queue's allocation
// context; a null message does nothing.
void TESObjectCELL::Function2c2f70(void* a_message)
{
    AutoMemContext context(0x67);
    if (a_message != nullptr) {
        spinLock.Function1b4d80(0);
        void* link = &a_message;
        void* head = &link;
        unk90.Function2cf380(&head);
        spinLock.Unlock();
    }
}
