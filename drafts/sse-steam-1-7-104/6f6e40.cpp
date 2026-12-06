// Near miss: 55.25% | register-schedule
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// 0x6f6e40 ActorProcess::ActivateLastExteriorDoor6f6e40
// Adapted bodies: none known. The header's NiPointer destructor and the handle object's reference release follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h:75 (NiPointer::~NiPointer), src/RE/B/BSHandleRefObject.cpp:12 (BSHandleRefObject::DecRefCount) (MIT); those bodies were not opened. The origin check also reports the NiPointer destructor as similar to the sibling bodies cited in the header (CC0-1.0); it was written from the pinned image listing and those files were not opened.
#include "include/6f6e40/ActorProcess_6f6e40.h"

bool ActorProcess::ActivateLastExteriorDoor6f6e40(TESObjectREFR* activator)
{
    bool activated = false;
    if (high) {
        HandleRefPointer6f6e40 door(high->lastExtDoorActivated);
        if (door) {
            high->lastExtDoorActivated.nativeHandle = kNullHandle;
            if (activator != g_activatorSkip31df300) {
                door->Activate(activator, 0, nullptr, 1, false);
                activated = true;
                high->doorActivated = false;
            }
        }
    }
    return activated;
}
