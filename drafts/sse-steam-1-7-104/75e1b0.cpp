// Near miss: 79.73% | register-schedule
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// 0x75e1b0 PlayerCharacter::MountedViewMode75e1b0
// Adapted bodies: none known. The header's NiPointer destructor and BSHandleRefObject::DecRefCount follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h:75 (NiPointer::~NiPointer), src/RE/B/BSHandleRefObject.cpp:12 (BSHandleRefObject::DecRefCount) (MIT); those bodies were not opened.
#include "include/75e1b0/PlayerCharacter_75e1b0.h"

std::uint32_t PlayerCharacter::MountedViewMode75e1b0(std::uint32_t viewMode)
{
    if (IsOnFlyingMount() && viewMode <= 1) {
        NiPointer<Actor> mount;
        GetMount(mount);
        if (mount && mount->IsFlying()) {
            viewMode = kAirborneMode;
        }
    }
    return viewMode;
}
