// Source exposure: mixed (the pinned image listing; the sibling decompilation through the merged hkTransform_aa43a0.cpp; community declarations through hkRotation_aaaff0.h).
// Code origin: adapted from the sibling decompilation through the merged bshavok/hkTransform_aa43a0.cpp, and from the merged bshavok/RotationMath.h; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141500000_7_o2.cpp:665
// hkRotation, col0, col1, col2, hkVector4, quad: from bshavok/hkRotation_aaaff0.h and the header it includes, labelled there
// SetMulInverse_aaaeb0, a_result, a_left, a_right: GUESS(low); presumably a member of hkRotation, a free function because the merged class does not declare it
#pragma once

#include "bshavok/hkRotation_aaaff0.h"

// Sets a_result to a_left times the inverse of a_right.
void SetMulInverse_aaaeb0(hkRotation& a_result, const hkRotation& a_left, const hkRotation& a_right);  // compared: 0xaaaeb0
