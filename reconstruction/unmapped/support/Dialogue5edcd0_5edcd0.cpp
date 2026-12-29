// Source exposure: mixed (the pinned image listing and CrashLogger PDB layouts and community and sibling symbol declarations through MemoryManager.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from unmapped/support/DialogueItem_5ec490 and the pinned image listing.
// 0x5edcd0 Dialogue5edcd0::Function5edcd0
// CI hash: 0x5edcd0 ?Function5edcd0@Dialogue5edcd0@@QEAAXPEAXPEAUTopic5edcd0@@PEAUInfo5edcd0@@PEAUSpeaker5edcd0@@@Z
// Adapted bodies: response loop and list helpers from unmapped/support/DialogueItem_5ec490.
#include "Dialogue5edcd0_5edcd0.h"

// Append nonempty lines in order, optionally keeping only the first one.
void Dialogue5edcd0::Function5edcd0(void*, Topic5edcd0* topic, Info5edcd0* info, Speaker5edcd0* speaker)
{
    Batch5edcd0 batch;
    Collect(this->info, &batch);
    auto* item = batch.first;
    unsigned count = 0;
    for (; item; item = item->next) {
        if (item->text.GetStrippedLength20dbd0() && (!firstOnly || count == 0)) {
            auto* response = new Response5edcd0(topic, info, speaker, item);
            if (response) {
                auto* tail = &head;
                while (tail->next) {
                    tail = tail->next;
                }
                if (tail->response) {
                    tail->next = new Node5edcd0(response);
                } else {
                    tail->response = response;
                }
            }
            ++count;
        }
    }
}
