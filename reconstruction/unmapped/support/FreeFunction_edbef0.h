// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source through the included header; the pinned image listing).
// Code origin: reconstruction from the pinned image listing, stamped as a twin of 0xf02f60 (reconstruction/gamebryo/nimain/NiBillboardNode_f02f60.cpp); names replaced by placeholders.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= of the included header (not opened while drafting, nothing was adapted from it, CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiMatrix3, NiPoint3, NiTransform: declared and labelled in the included merged NiBillboardNode_f02f60.h
// TransformPoint_edbef0, a_point, a_transform, a_result, result: GUESS(low)
#pragma once

#include "../../gamebryo/nimain/NiBillboardNode_f02f60.h"

void TransformPoint_edbef0(const NiPoint3& a_point, const NiTransform& a_transform, NiPoint3& a_result);  // compared: 0xedbef0
