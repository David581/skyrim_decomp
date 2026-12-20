// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x149f20 EffectSetting::~EffectSetting
// CI hash: 0x149f20 ??1EffectSetting@@UEAA@XZ
// The CrashLogger PDB (59818@2026.10.24) has EffectSetting::ctor at this address; the table stored first, and the deleting
// destructor of the same class, show that it is this destructor.
#include "EffectSetting_149f20.h"

// Gives back what it holds, then destroys the members at 0x190, 0x180, 0x168 and 0x158, then hands over to its 4 base classes, last declared first.
EffectSetting::~EffectSetting()
{
    unk168.Clear();
    unk190.Function4a6d90();
}
