// Source exposure: mixed (Fallout 4 sibling sources, the pinned image listing, community declarations and the sources the included headers name).
// Code origin: written from the pinned image listing; names and the way the result is gathered are adapted from the cited sibling body
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141600000_8_f4.cpp:391
// bResult, graphType: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// lock: GUESS(low)
// IAnimationStreamWrite, Unk_0A, Unk_0B: from gamebryo/nianimation/IAnimationStreamWrite.h, labelled there
// BSAnimationGraphManager: from gamebryo/nianimation/BSAnimationGraphManager_5567d0.h; BShkbAnimationGraph: from gamebryo/nianimation/BShkbAnimationGraph_bd2ff0.h; BSSpinLockGuard: from bscore/BSSpinLockGuard_199fa0.h; labelled there
#pragma once

#include <cstdint>

#include "bscore/BSSpinLockGuard_199fa0.h"
#include "gamebryo/nianimation/BSAnimationGraphManager_5567d0.h"
#include "gamebryo/nianimation/BShkbAnimationGraph_bd2ff0.h"
#include "gamebryo/nianimation/IAnimationStreamWrite.h"
