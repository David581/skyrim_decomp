// Source exposure: mixed (CrashLogger PDB declarations; community declarations; the pinned image listing; through NiTransform_f09600.h, sibling names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10bf080 bhkLiquidAction::ctor
// CI hash: 0x10bf080 ??0bhkLiquidAction@@QEAA@XZ
// Adapted bodies: none
#include "bhkLiquidAction_10bf080.h"

// Makes an action with zero settings that is switched on.
bhkLiquidAction::bhkLiquidAction()
{
    unk20 = 0;
    unk28 = 0;
    unk30 = 0;
    unk38 = NiPoint3::ZERO;
    unk44 = NiPoint3::ZERO;
    unk50 = true;
    ++g_bhkLiquidActionCount_3338a70;
}
