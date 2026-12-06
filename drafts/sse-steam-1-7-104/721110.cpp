// Near miss: 78.72% | register-schedule
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// 0x721110 ActorProcess::DropQueuedItem721110
// Adapted bodies: none
#include "include/721110/ActorProcess_721110.h"

void ActorProcess::DropQueuedItem721110(TESBoundObject* object, ExtraDataList* extra)
{
    if (!middleHigh) {
        return;
    }
    QueuedItem** link = &middleHigh->itemstoEquipUnequip;
    bool found = false;
    for (QueuedItem* item = *link; item && !found; item = *link) {
        found = item->object == object && extra == item->extraList;
        if (found) {
            if (item->queuedFiles) {
                g_ioManager331f570->CancelTask(item->queuedFiles.get(), false);
            }
            *link = item->next;
            delete item;
        } else {
            link = &item->next;
        }
    }
}
