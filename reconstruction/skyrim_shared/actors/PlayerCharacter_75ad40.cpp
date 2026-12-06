// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// 0x75ad40 PlayerCharacter::GetLookingAtLocation
// Adapted bodies: none known. The origin check reports the header's NiPoint3::operator= (a member by member copy) as similar to the sibling body cited in the header (CC0-1.0); it was written from the pinned image listing and that file was not opened.
#include "PlayerCharacter_75ad40.h"

NiPoint3 PlayerCharacter::GetLookingAtLocation() const
{
    NiPoint3 point = g_pointZero331c458;
    if (!IsSeenInThirdPerson() && g_playerCamera31a5478->GetFirstPersonLookPoint8f89b0(point)) {
        point.z += g_firstPersonLookHeight20b74f0;
    } else {
        point = Actor::GetLookingAtLocation();
    }
    return point;
}
