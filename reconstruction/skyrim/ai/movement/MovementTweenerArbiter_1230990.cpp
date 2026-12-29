// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community headers; CrashLogger PDB names; the Fallout 4 sibling; symbol-file names through the included headers).
// Code origin: original, from the pinned image listing; the order of the work was read in the Fallout 4 decompilation, momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_6_o2.cpp:512
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1230990 MovementTweenerArbiter::MovementTweenerArbiter
// CI hash: 0x1230990 ??0MovementTweenerArbiter@@QEAA@XZ
// Adapted bodies: MovementTweenerArbiter::MovementTweenerArbiter, order of work from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_6_o2.cpp (CC0-1.0); the members are Skyrim's.
#include "MovementTweenerArbiter_1230990.h"

// Starts at the default position without agents, with the tracker that ignores everything.
MovementTweenerArbiter::MovementTweenerArbiter() :
    unk15C(0),
    registerInterface(nullptr),
    dataTracker(&QInstance<MovementAgentNullTracker<IMovementTweenerAgent, MovementTweenerAgentOutputData>>())
{}
