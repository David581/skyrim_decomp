// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x741d80 PlayerCharacter::VisitListed741d80
// Adapted bodies: none
#include "PlayerCharacter_741d80.h"

void PlayerCharacter::VisitListed741d80()
{
    if (!gRefHead741d80.next && !gRefHead741d80.item) {
        return;
    }
    for (RefListNode741d80* link = &gRefHead741d80; link; link = link->next) {
        NiAVObject* object = link->item->Get3D2();
        if (object) {
            object->unkF4 |= 1;
            UpdateObject741d80(object, 0, true, 0);
        }
    }
}
