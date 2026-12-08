// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6f60e0 ActorProcess::Function6f60e0
// Adapted bodies: none
#include "ActorProcess_6f60e0.h"

void ActorProcess::Function6f60e0(LipOwner& a_other)
{
    if (high) {
        high->unk3B8 = static_cast<LipOwner&&>(a_other);
        high->unk3C0 = 0;
    }
}
