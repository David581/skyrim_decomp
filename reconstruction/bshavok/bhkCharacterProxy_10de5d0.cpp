// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x10de5d0 bhkCharacterProxy::~bhkCharacterProxy
// CI hash: 0x10de5d0 ??1bhkCharacterProxy@@UEAA@XZ
#include "bhkCharacterProxy_10de5d0.h"

// Takes the proxy out of its world while nobody else can use that world.
bhkCharacterProxy::~bhkCharacterProxy()
{
    bhkWorldWriteLockGuard lock(GetWorld());
    Unk_30_1082b90();
    --g_proxyCount_3339990;
}
