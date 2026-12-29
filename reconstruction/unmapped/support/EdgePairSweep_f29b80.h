// Source exposure: mixed (the pinned image listing, sibling and community sources through the merged sweep and point headers).
// Code origin: adapted from EdgeSweep_f29e10 and gamebryo/nimain/TriangleSweep_f295d0 (this project), with the edge axes exposed.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_6_o2.cpp:374
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_8_o2.cpp:131
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_8_o2.cpp:279
// TestEdgePair01, kAxis, axis, opposite: GUESS(low); the two edge indices identify the separating axis
// sweep, fixedValues, fixedIndices, movingValues, movingIndices, origin: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); via TriangleSweep_f295d0.cpp
#pragma once

#include "EdgePairSweep.h"

bool TestEdgePair01(EdgePairSweep* sweep);
