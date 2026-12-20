// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xc2e4f0 hkpBinaryAction::~hkpBinaryAction
// CI hash: 0xc2e4f0 ??1hkpBinaryAction@@UEAA@XZ
#include "hkpBinaryAction_c2e4f0.h"

// Gives back what it holds, then hands over to hkpAction.
hkpBinaryAction::~hkpBinaryAction()
{
    if (unk30) {
        unk30->RemoveReference();
        unk30 = nullptr;
    }
    if (unk38) {
        unk38->RemoveReference();
        unk38 = nullptr;
    }
}
