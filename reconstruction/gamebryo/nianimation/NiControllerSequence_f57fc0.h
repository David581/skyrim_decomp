// Source exposure: mixed (the pinned image listing; the public Fallout 4 and New Vegas sibling decompilations; community headers; CrashLogger PDB names; run-time type information; symbol names through the included headers).
// Code origin: drafted from the pinned image listing; the cited sibling bodies have the same steps and gave the names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c10000_5_f5.cpp:36
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c10000_5_f2.cpp:100
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nicontrollersequence.cpp:1887
// kMinDuration, item, priority, i: GUESS(low)
// keyTime, destFrame: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiControllerSequence and its members: from NiControllerSequence_f58370.h; BSFixedString129b610: from bscore/BSFixedString129b610.h; labelled there
#pragma once

#include "bscore/BSFixedString129b610.h"
#include "NiControllerSequence_f58370.h"

// The shortest blend, in seconds.
constexpr float kMinDuration = 0.0001f;
