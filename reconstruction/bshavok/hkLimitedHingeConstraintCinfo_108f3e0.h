// Source exposure: mixed (pinned image listing and run-time type information, community declarations, map, sibling and PDB names through included headers).
// Code origin: original reconstruction from the pinned listing following hkPrismaticConstraintCinfo::LoadBinary and hkLimitedHingeConstraintCinfo::SaveBinary.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkLimitedHingeConstraintCinfo: EXE_RTTI
// hkLimitedHingeConstraintCinfo::LoadBinary: GUESS(low); reads the fields written by SaveBinary in the same order
// kVersionFrictionTorque, kOldFrictionTorque, kDefaultFrictionTorque: GUESS(low); named for the two version checks and conversions
// ScaleConstraintPivot, a_pivot, a_factor, kVersionLengthScale, kOldLengthScale: GUESS(low)
#pragma once

#include "hkLimitedHingeConstraintCinfo_108f230.h"

const std::uint32_t kVersionLengthScale = 47;
const float kOldLengthScale = 0.1f;

// Apply the length conversion used by constraint files before version 47.
inline void ScaleConstraintPivot(__m128& a_pivot, const VectorFactor& a_factor)
{
    a_pivot = _mm_mul_ps(a_pivot, a_factor.lanes);  // Apply the same scale to the packed components.
}
