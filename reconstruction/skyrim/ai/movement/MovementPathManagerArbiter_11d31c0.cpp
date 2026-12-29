// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community headers; the Fallout 4 sibling; symbol-file names through the included header).
// Code origin: adapted from the Fallout 4 decompilation, momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_e_o2.cpp:1052
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11d31c0 MovementPathManagerArbiter::MovementPathManagerArbiter
// CI hash: 0x11d31c0 ??0MovementPathManagerArbiter@@QEAA@XZ
// Adapted bodies: MovementPathManagerArbiter::MovementPathManagerArbiter, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_e_o2.cpp (CC0-1.0).
#include "MovementPathManagerArbiter_11d31c0.h"

// Starts without agents or a request, with a message queue of its own and the tracker that ignores everything.
MovementPathManagerArbiter::MovementPathManagerArbiter() :
    pRegisterInterface(nullptr),
    eState(PMS_NONE),
    spMessageQueue(new BSActorPathingMessageQueue()),
    MyID(0),
    pDataTracker(&QInstance<MovementPathManagerNullTracker>())
{}
