// Source exposure: mixed (community declarations; CrashLogger PDB names; names and body from the Fallout 4 sibling f4_decomp; the pinned image listing).
// Code origin: body adapted from the Fallout 4 decompilation, with member offsets and callees read from the Skyrim listing; declarations from community headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7211e0 ActorProcess::ClearItemsToEquip7211e0
// CI hash: 0x7211e0 ?ClearItemsToEquip7211e0@ActorProcess@@QEAAXXZ
// Adapted bodies: ActorProcess::ClearItemsToEquip7211e0, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e70000_0_o2.cpp:816 (CC0-1.0)
#include "ActorProcess_7211e0.h"

// Drops every item that waits to be equipped or unequipped, and cancels the loading of its files.
void ActorProcess::ClearItemsToEquip7211e0()
{
    MiddleHighProcessData* data = middleHigh;
    if (!data) {
        return;
    }
    while (QueuedItem* item = data->itemstoEquipUnequip) {
        if (item->queuedFiles.ptr) {
            g_ioManager331f570->CancelTask(item->queuedFiles.ptr, false);
        }
        data->itemstoEquipUnequip = item->next;
        delete item;
    }
}
