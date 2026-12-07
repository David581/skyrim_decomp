// Source exposure: mixed (image RTTI; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1213070 MovementControllerAI::~MovementControllerAI
// Adapted bodies: none
#include "MovementControllerAI_1213070.h"

MovementControllerAI::~MovementControllerAI()
{
    ReleaseAll();
}
