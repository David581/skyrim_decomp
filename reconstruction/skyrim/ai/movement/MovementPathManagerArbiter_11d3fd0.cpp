// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11d3fd0 MovementPathManagerArbiter::Unk_02
// CI hash: 0x11d3fd0 ?Unk_02@MovementPathManagerArbiter@@UEAA_NAEAUPathReference11d3fd0@@@Z
// Adapted bodies: none
#include "MovementPathManagerArbiter_11d3fd0.h"

// Hands out the current path under the read lock and tells whether there is one.
bool MovementPathManagerArbiter::Unk_02(PathReference11d3fd0& a_path)
{
    BSReadLockGuard guard(lock);
    a_path = path;
    return path.path != nullptr;
}
