// Near miss: 68.28% | register-schedule
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x285360 TESObjectREFR::Function285360
// Adapted bodies: none known. The header's BSHandleRefObject::DecRefCount follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSHandleRefObject.cpp:12 (MIT); that body was not opened.
#include "include/285360/TESObjectREFR_285360.h"

// Refreshes a door and, when it is linked, the door on the other side first.
void TESObjectREFR::Function285360(TESObjectREFR* door)
{
    if (door) {
        if (DoorTeleportData* teleport = door->GetTeleportData()) {
            RefFromHandle285360 linked(teleport->linkedDoor);
            if (linked) {
                linked.get()->Function301030();
            }
            door->Function301030();
        }
    }
}
