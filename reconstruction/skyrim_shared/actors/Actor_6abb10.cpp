// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6abb10 Actor::IsOnFlyingMount
// Adapted bodies: none
#include "Actor_6abb10.h"

bool Actor::IsOnFlyingMount()
{
    bool result;
    NiPointer<Actor> mount;
    if (GetMountedBy(mount) && static_cast<std::uint8_t>(mount.get()->race->flags108 >> 7) & 1) {
        result = true;
    } else {
        result = false;
    }
    return result;
}
