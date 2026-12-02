// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community source).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and CommonLibSSE-NG declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd52700 GFxStateBag::Functiond52700
// CI hash: 0xd52700 ?Functiond52700@GFxStateBag@@QEAAXHPEAX@Z
// Adapted bodies: none
#include "GFxStateBag_d52700.h"

// Forwards a state to the bag returned by GetStateBagImpl; a null bag is ignored.
void GFxStateBag::Functiond52700(std::int32_t a_stateType, void* a_state)
{
    GFxStateBag* bag = GetStateBagImpl();
    if (bag) {
        bag->SetState(a_stateType, a_state);
    }
}
