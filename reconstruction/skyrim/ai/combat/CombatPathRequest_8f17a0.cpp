// Source exposure: mixed (community declarations; the executable's run-time type information; names and body from the Fallout 4 sibling f4_decomp; the pinned image listing).
// Code origin: body adapted from the Fallout 4 decompilation, with member offsets and callees read from the Skyrim listing; declarations from community headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8f17a0 CombatPathRequest<CombatPathingRequestMultiGoal>::CopyRequest8f17a0
// CI hash: 0x8f17a0 ?CopyRequest8f17a0@?$CombatPathRequest@VCombatPathingRequestMultiGoal@@@@QEAAPEAVCombatPathingRequestMultiGoal@@XZ
// Adapted bodies: CombatPathRequest<CombatPathingRequestMultiGoal>::CopyRequest8f17a0, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141220000_0_o2.cpp:30 (CC0-1.0)
#include "CombatPathRequest_8f17a0.h"

// Replaces the shared request by a copy of its own and returns the copy.
template CombatPathingRequestMultiGoal* CombatPathRequest<CombatPathingRequestMultiGoal>::CopyRequest8f17a0();
