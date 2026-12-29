// Source exposure: mixed (community headers; the image's run-time type information; the pinned image listing; sibling bodies named by the origin check only).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x996390 MapCamera::CreateStates
// Adapted bodies: none
#include "MapCamera_996390.h"

void MapCamera::CreateStates()
{
    unk68[0] = new MapCameraStates::World(this);
    unk68[1] = new MapCameraStates::World(this);
    unk78 = new MapCameraStates::Exit(this);
    unk80 = new MapCameraStates::Transition(this, g_transitionSeconds20bc578);
}
