// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names; community headers; the Fallout 4 sibling).
// Code origin: adapted from the Fallout 4 decompilation, momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_4_o2.cpp:256
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11cca00 MovementAgentPathFollowerStandard::MovementAgentPathFollowerStandard
// CI hash: 0x11cca00 ??0MovementAgentPathFollowerStandard@@QEAA@XZ
// Adapted bodies: MovementAgentPathFollowerStandard::MovementAgentPathFollowerStandard, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_4_o2.cpp (CC0-1.0); the members follow the Skyrim layout.
#include "MovementAgentPathFollowerStandard_11cca00.h"

// Starts with no path, no request and a remaining distance that counts as unlimited.
MovementAgentPathFollowerStandard::MovementAgentPathFollowerStandard() :
    previousPosition(g_pointZero),
    direction(g_point20ced88),
    pathFlags(0),
    requests(0),
    activePath(nullptr),
    plannedPath(nullptr),
    transition(nullptr),
    notification(nullptr),
    source(nullptr),
    destination(nullptr),
    pathIndex(-1),
    pending(0)
{
}
