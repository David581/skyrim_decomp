// Near miss: 36.28% | register-schedule
// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x419b30 Sky::GetCurrentRoomLightingTemplate
// Adapted bodies: none known. The header's NiPointer destructor and the handle object's reference release follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h:75 (NiPointer::~NiPointer), src/RE/B/BSHandleRefObject.cpp:12 (BSHandleRefObject::DecRefCount) (MIT); those bodies were not opened.
#include "include/419b30/Sky_419b30.h"

// Returns the lighting template of the room the player is in, or nullptr when
// the room handle does not resolve.
BGSLightingTemplate* Sky::GetCurrentRoomLightingTemplate()
{
    BGSLightingTemplate* lightingTemplate = nullptr;
    RefHandleSmartPointer room(currentRoom);
    if (room) {
        lightingTemplate = room->extraList.GetRoomLightingTemplate();
    }
    return lightingTemplate;
}
