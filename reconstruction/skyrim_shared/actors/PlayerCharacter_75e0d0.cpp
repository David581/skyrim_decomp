// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x75e0d0 PlayerCharacter::Function75e0d0
// Adapted bodies: none in this file; the header states which of its bodies resemble NG.
#include "PlayerCharacter_75e0d0.h"

void PlayerCharacter::Function75e0d0(bool skip)
{
    NiPointer<Actor> mount;
    if (!skip && singleton->GetMount(mount)) {
        mount.ptr->Function673cc0(false);
    }
}
