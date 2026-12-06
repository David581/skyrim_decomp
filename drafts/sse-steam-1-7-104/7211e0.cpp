// Near miss: 92.65% | register-schedule
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// 0x7211e0 ActorProcess::ClearQueuedItems7211e0
// Adapted bodies: none known. The header's NiPointer destructor (release of the held task) follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h:75 (MIT); that body was not opened.
#include "include/7211e0/ActorProcess_7211e0.h"

void ActorProcess::ClearQueuedItems7211e0()
{
    MiddleHighProcessData* data = middleHigh;
    if (!data) {
        return;
    }
    while (QueuedItem* item = data->itemstoEquipUnequip) {
        if (QueuedFile* file = item->queuedFiles.Get()) {
            g_ioManager331f570->CancelTask(file, false);
        }
        data->itemstoEquipUnequip = item->next;
        delete item;
    }
}
