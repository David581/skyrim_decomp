// Source exposure: mixed (the pinned image listing; through bshavok/hkpCdBody_b3fce0.h and bshavok/VectorLanes_aa2540.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IsDegenerate, a_a, a_b, a_c, a_tolerance: GUESS(low)
// hkVector4, hkBool: from bshavok/hkpCdBody_b3fce0.h, labelled there
// VectorLanes: from bshavok/VectorLanes_aa2540.h, labelled there
#pragma once

#include "../../../../reconstruction/bshavok/VectorLanes_aa2540.h"
#include "../../../../reconstruction/bshavok/hkpCdBody_b3fce0.h"

hkBool IsDegenerate(const hkVector4& a_a, const hkVector4& a_b, const hkVector4& a_c, float a_tolerance);
